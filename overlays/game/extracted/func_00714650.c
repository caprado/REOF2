void func_00714650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00714650: addiu $sp, $sp, -0x30
    v0 = 0x48 << 16;                                            // 0x00714654: lui $v0, 0x48
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00714658: sd $ra, 0x20($sp)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0071465c: addiu $v0, $v0, -0x42d0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00714660: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00714664: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x100);                             // 0x00714668: lbu $a1, 0x100($a0)
    v1 = a1 << 4;                                               // 0x0071466c: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x00714670: addu $v1, $v1, $a1
    v1 = v1 << 8;                                               // 0x00714674: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00714678: addu $v0, $v0, $v1
    v0 = *(uint8_t*)((v0) + 0xbb4);                             // 0x0071467c: lbu $v0, 0xbb4($v0)
    if (v0 == 0) goto label_0x714698;                           // 0x00714680: beqz $v0, 0x714698
    s0 = a0;                                                    // 0x00714684: move $s0, $a0
    func_0058e1a0();  // 58e1a0                                 // 0x00714688: jal 0x58e1a0
    /* nop */                                                   // 0x0071468c: nop 
    goto label_0x714750;                                        // 0x00714690: b 0x714750
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00714694: ld $ra, 0x20($sp)
label_0x714698:
    at = 0x49 << 16;                                            // 0x00714698: lui $at, 0x49
    v1 = 0 | 0xd2f0;                                            // 0x0071469c: ori $v1, $zero, 0xd2f0
    a0 = g_004912b8;  // Global at 0x004912b8                   // 0x007146a0: lw $a0, 0x12b8($at)
    v0 = (a0 < v1) ? 1 : 0;                                     // 0x007146a4: slt $v0, $a0, $v1
    if (v0 != 0) goto label_0x7146b4;                           // 0x007146a8: bnez $v0, 0x7146b4
    s1 = v1 - a0;                                               // 0x007146ac: subu $s1, $v1, $a0
    s1 = 0;                                                     // 0x007146b0: move $s1, $zero
label_0x7146b4:
    func_001afb10();  // 1afb10                                 // 0x007146b4: jal 0x1afb10
    /* nop */                                                   // 0x007146b8: nop 
    v1 = 1;                                                     // 0x007146bc: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x7146d0;                          // 0x007146c0: bne $v0, $v1, 0x7146d0
    at = 0x49 << 16;                                            // 0x007146c4: lui $at, 0x49
    goto label_0x7146d4;                                        // 0x007146c8: b 0x7146d4
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x007146cc: lbu $v0, 0x12bd($at)
label_0x7146d0:
    v0 = 0;                                                     // 0x007146d0: move $v0, $zero
label_0x7146d4:
    v1 = v0 << 3;                                               // 0x007146d4: sll $v1, $v0, 3
    at = (s1 < 0x1519) ? 1 : 0;                                 // 0x007146d8: slti $at, $s1, 0x1519
    v0 = 0x49 << 16;                                            // 0x007146dc: lui $v0, 0x49
    v0 = 0x00491230;  // v0 + 0x1230                            // 0x007146e0: addiu $v0, $v0, 0x1230
    v0 = v0 + v1;                                               // 0x007146e4: addu $v0, $v0, $v1
    if (at == 0) goto label_0x71470c;                           // 0x007146e8: beqz $at, 0x71470c
    *(uint32_t*)(v0) = s1;                                      // 0x007146ec: sw $s1, 0($v0)
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x007146f0: lw $a0, 0x60($s0)
    a1 = 1;                                                     // 0x007146f4: addiu $a1, $zero, 1
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x007146f8: lbu $a2, 0x100($s0)
    func_00543620();  // 543620                                 // 0x007146fc: jal 0x543620
    s1 = 0;                                                     // 0x00714700: move $s1, $zero
    goto label_0x714710;                                        // 0x00714704: b 0x714710
    /* nop */                                                   // 0x00714708: nop 
label_0x71470c:
    s1 = s1 + -0x1518;                                          // 0x0071470c: addiu $s1, $s1, -0x1518
label_0x714710:
    func_001afb10();  // 1afb10                                 // 0x00714710: jal 0x1afb10
    /* nop */                                                   // 0x00714714: nop 
    v1 = 1;                                                     // 0x00714718: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x71472c;                          // 0x0071471c: bne $v0, $v1, 0x71472c
    at = 0x49 << 16;                                            // 0x00714720: lui $at, 0x49
    goto label_0x714730;                                        // 0x00714724: b 0x714730
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00714728: lbu $v0, 0x12bd($at)
label_0x71472c:
    v0 = 0;                                                     // 0x0071472c: move $v0, $zero
label_0x714730:
    v1 = v0 << 3;                                               // 0x00714730: sll $v1, $v0, 3
    a0 = s0;                                                    // 0x00714734: move $a0, $s0
    v0 = 0x49 << 16;                                            // 0x00714738: lui $v0, 0x49
    v0 = 0x00491234;  // v0 + 0x1234                            // 0x0071473c: addiu $v0, $v0, 0x1234
    v0 = v0 + v1;                                               // 0x00714740: addu $v0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x00714744: jal 0x58e1a0
    *(uint32_t*)(v0) = s1;                                      // 0x00714748: sw $s1, 0($v0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0071474c: ld $ra, 0x20($sp)
label_0x714750:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00714750: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00714754: lq $s0, 0($sp)
    return;                                                     // 0x00714758: jr $ra
    sp = sp + 0x30;                                             // 0x0071475c: addiu $sp, $sp, 0x30
}