void func_007e99d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007e99d0: addiu $sp, $sp, -0x20
    a1 = 0;                                                     // 0x007e99d4: move $a1, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007e99d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e99dc: sq $s0, 0($sp)
    *(uint32_t*)((a0) + 0xf90) = 0;                             // 0x007e99e0: sw $zero, 0xf90($a0)
    s0 = a0;                                                    // 0x007e99e4: move $s0, $a0
    *(uint32_t*)((a0) + 0xf88) = 0;                             // 0x007e99e8: sw $zero, 0xf88($a0)
    *(uint32_t*)((a0) + 0xf94) = 0;                             // 0x007e99ec: sw $zero, 0xf94($a0)
label_0x7e99f0:
    v1 = a1 << 3;                                               // 0x007e99f0: sll $v1, $a1, 3
    a0 = s0 + v1;                                               // 0x007e99f4: addu $a0, $s0, $v1
    a1 = a1 + 1;                                                // 0x007e99f8: addiu $a1, $a1, 1
    *(uint16_t*)((a0) + 0xfa8) = 0;                             // 0x007e99fc: sh $zero, 0xfa8($a0)
    v1 = (a1 < 2) ? 1 : 0;                                      // 0x007e9a00: slti $v1, $a1, 2
    *(uint16_t*)((a0) + 0xfaa) = 0;                             // 0x007e9a04: sh $zero, 0xfaa($a0)
    *(uint16_t*)((a0) + 0xfac) = 0;                             // 0x007e9a08: sh $zero, 0xfac($a0)
    if (v1 != 0) goto label_0x7e99f0;                           // 0x007e9a0c: bnez $v1, 0x7e99f0
    *(uint16_t*)((a0) + 0xfae) = 0;                             // 0x007e9a10: sh $zero, 0xfae($a0)
    v1 = 1;                                                     // 0x007e9a14: addiu $v1, $zero, 1
    at = 0x31 << 16;                                            // 0x007e9a18: lui $at, 0x31
    *(uint8_t*)((s0) + 0x100e) = v1;                            // 0x007e9a1c: sb $v1, 0x100e($s0)
    *(uint8_t*)((s0) + 0x100f) = 0;                             // 0x007e9a20: sb $zero, 0x100f($s0)
    *(uint8_t*)((s0) + 0x10bc) = 0;                             // 0x007e9a24: sb $zero, 0x10bc($s0)
    v1 = g_003137b2;  // Global at 0x003137b2                   // 0x007e9a28: lbu $v1, 0x37b2($at)
    if (v1 != 0) goto label_0x7e9ab8;                           // 0x007e9a2c: bnez $v1, 0x7e9ab8
    /* nop */                                                   // 0x007e9a30: nop 
    v1 = *(uint8_t*)((s0) + 0x100d);                            // 0x007e9a34: lbu $v1, 0x100d($s0)
    if (v1 != 0) goto label_0x7e9ab8;                           // 0x007e9a38: bnez $v1, 0x7e9ab8
    /* nop */                                                   // 0x007e9a3c: nop 
    v1 = *(uint8_t*)((s0) + 0xbe8);                             // 0x007e9a40: lbu $v1, 0xbe8($s0)
    if (v1 != 0) goto label_0x7e9ab8;                           // 0x007e9a44: bnez $v1, 0x7e9ab8
    at = 0x49 << 16;                                            // 0x007e9a48: lui $at, 0x49
    v1 = g_0049135d;  // Global at 0x0049135d                   // 0x007e9a4c: lbu $v1, 0x135d($at)
    if (v1 != 0) goto label_0x7e9ab8;                           // 0x007e9a50: bnez $v1, 0x7e9ab8
    /* nop */                                                   // 0x007e9a54: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x007e9a58: lw $v1, 0xbb8($s0)
    v1 = v1 & 0x40;                                             // 0x007e9a5c: andi $v1, $v1, 0x40
    if (v1 != 0) goto label_0x7e9ab8;                           // 0x007e9a60: bnez $v1, 0x7e9ab8
    a0 = s0;                                                    // 0x007e9a64: move $a0, $s0
    func_007e9ad0();  // 7e9ad0                                 // 0x007e9a68: jal 0x7e9ad0
    /* nop */                                                   // 0x007e9a6c: nop 
    v0 = *(uint16_t*)((s0) + 0x10ba);                           // 0x007e9a70: lhu $v0, 0x10ba($s0)
    v0 = v0 & 0x800;                                            // 0x007e9a74: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x7e9a8c;                           // 0x007e9a78: beqz $v0, 0x7e9a8c
    a0 = s0;                                                    // 0x007e9a7c: move $a0, $s0
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x007e9a80: lhu $v0, 0x546($s0)
    v0 = v0 | 4;                                                // 0x007e9a84: ori $v0, $v0, 4
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x007e9a88: sh $v0, 0x546($s0)
label_0x7e9a8c:
    func_007ea990();  // 7ea990                                 // 0x007e9a8c: jal 0x7ea990
    /* nop */                                                   // 0x007e9a90: nop 
    v0 = *(uint8_t*)((s0) + 0x1077);                            // 0x007e9a94: lbu $v0, 0x1077($s0)
    if (v0 == 0) goto label_0x7e9ab0;                           // 0x007e9a98: beqz $v0, 0x7e9ab0
    a0 = s0;                                                    // 0x007e9a9c: move $a0, $s0
    func_007dbfc0();  // 7dbfc0                                 // 0x007e9aa0: jal 0x7dbfc0
    a0 = s0;                                                    // 0x007e9aa4: move $a0, $s0
    goto label_0x7e9abc;                                        // 0x007e9aa8: b 0x7e9abc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e9aac: ld $ra, 0x10($sp)
label_0x7e9ab0:
    func_007da690();  // 7da690                                 // 0x007e9ab0: jal 0x7da690
    /* nop */                                                   // 0x007e9ab4: nop 
label_0x7e9ab8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e9ab8: ld $ra, 0x10($sp)
label_0x7e9abc:
    s0 = *(vec128_t*)(sp);                                      // 0x007e9abc: lq $s0, 0($sp)
    return;                                                     // 0x007e9ac0: jr $ra
    sp = sp + 0x20;                                             // 0x007e9ac4: addiu $sp, $sp, 0x20
}