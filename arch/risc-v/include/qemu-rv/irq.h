/****************************************************************************
 * arch/risc-v/include/qemu-rv/irq.h
 *
 * SPDX-License-Identifier: Apache-2.0
 *
 * Licensed to the Apache Software Foundation (ASF) under one or more
 * contributor license agreements.  See the NOTICE file distributed with
 * this work for additional information regarding copyright ownership.  The
 * ASF licenses this file to you under the Apache License, Version 2.0 (the
 * "License"); you may not use this file except in compliance with the
 * License.  You may obtain a copy of the License at
 *
 *   http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS, WITHOUT
 * WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.  See the
 * License for the specific language governing permissions and limitations
 * under the License.
 *
 ****************************************************************************/

#ifndef __ARCH_RISCV_INCLUDE_QEMU_RV_IRQ_H
#define __ARCH_RISCV_INCLUDE_QEMU_RV_IRQ_H

/****************************************************************************
 * Included Files
 ****************************************************************************/

/****************************************************************************
 * Pre-processor Definitions
 ****************************************************************************/

/* Map RISC-V exception code to NuttX IRQ */

#define QEMU_RV_IRQ_UART0  (RISCV_IRQ_MEXT + 10)

/* With IMSIC IPIs, the IPI uses the IMSIC identity after the 96 APLIC
 * sources, which are sent as identities 1 to 96.
 */

#ifdef CONFIG_ARCH_RV_USE_IMSIC_IPI
#  define RISCV_IMSIC_IPI_ID 97
#  define QEMU_RV_IRQ_IPI    (RISCV_IRQ_MEXT + RISCV_IMSIC_IPI_ID)
#  define NR_IRQS            (QEMU_RV_IRQ_IPI + 1)
#else
#  define NR_IRQS            (QEMU_RV_IRQ_UART0 + 1)
#endif

#endif /* __ARCH_RISCV_INCLUDE_QEMU_RV_IRQ_H */
