void func_006d99c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d99c0: addiu $sp, $sp, -0x20
    v0 = 0x48 << 16;                                            // 0x006d99c4: lui $v0, 0x48
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d99c8: sd $ra, 0x10($sp)
    at = 0x49 << 16;                                            // 0x006d99cc: lui $at, 0x49
    *(vec128_t*)(sp) = s0;                                      // 0x006d99d0: sq $s0, 0($sp)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006d99d4: addiu $v0, $v0, -0x42d0
    a1 = *(int32_t*)(a0);                                       // 0x006d99d8: lw $a1, 0($a0)
    t0 = *(int32_t*)((a0) + 4);                                 // 0x006d99dc: lw $t0, 4($a0)
    a3 = *(int32_t*)((a0) + 8);                                 // 0x006d99e0: lw $a3, 8($a0)
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006d99e4: lbu $a0, 0x12bd($at)
    v1 = a0 << 4;                                               // 0x006d99e8: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006d99ec: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006d99f0: sll $v1, $v1, 8
    s0 = v0 + v1;                                               // 0x006d99f4: addu $s0, $v0, $v1
    v0 = *(int8_t*)(s0);                                        // 0x006d99f8: lb $v0, 0($s0)
    if (v0 == 0) goto label_0x6d9a10;                           // 0x006d99fc: beqz $v0, 0x6d9a10
    a2 = 0;                                                     // 0x006d9a00: move $a2, $zero
    v0 = *(uint8_t*)((s0) + 0xbb4);                             // 0x006d9a04: lbu $v0, 0xbb4($s0)
    if (v0 != 0) goto label_0x6d9a18;                           // 0x006d9a08: bnez $v0, 0x6d9a18
    /* nop */                                                   // 0x006d9a0c: nop 
label_0x6d9a10:
    goto label_0x6d9af4;                                        // 0x006d9a10: b 0x6d9af4
    v0 = 0;                                                     // 0x006d9a14: move $v0, $zero
label_0x6d9a18:
    if (a1 != 0) goto label_0x6d9a98;                           // 0x006d9a18: bnez $a1, 0x6d9a98
    /* nop */                                                   // 0x006d9a1c: nop 
    if (a3 == 0) goto label_0x6d9a5c;                           // 0x006d9a20: beqz $a3, 0x6d9a5c
    v0 = (unsigned)t0 >> 5;                                     // 0x006d9a24: srl $v0, $t0, 5
    v1 = 0x49 << 16;                                            // 0x006d9a28: lui $v1, 0x49
    a0 = v0 << 2;                                               // 0x006d9a2c: sll $a0, $v0, 2
    v1 = 0x0048fff0;  // v1 + -0x10                             // 0x006d9a30: addiu $v1, $v1, -0x10
    a1 = v1 + a0;                                               // 0x006d9a34: addu $a1, $v1, $a0
    v0 = t0 & 0x1f;                                             // 0x006d9a38: andi $v0, $t0, 0x1f
    a0 = 1;                                                     // 0x006d9a3c: addiu $a0, $zero, 1
    v1 = a0 << v0;                                              // 0x006d9a40: sllv $v1, $a0, $v0
    v0 = *(int32_t*)(a1);                                       // 0x006d9a44: lw $v0, 0($a1)
    v0 = v0 & v1;                                               // 0x006d9a48: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x6d9a5c;                           // 0x006d9a4c: beqz $v0, 0x6d9a5c
    /* nop */                                                   // 0x006d9a50: nop 
    goto label_0x6d9ad4;                                        // 0x006d9a54: b 0x6d9ad4
    a2 = a0;                                                    // 0x006d9a58: move $a2, $a0
label_0x6d9a5c:
    if (a3 != 0) goto label_0x6d9ad4;                           // 0x006d9a5c: bnez $a3, 0x6d9ad4
    v1 = (unsigned)t0 >> 5;                                     // 0x006d9a60: srl $v1, $t0, 5
    v0 = t0 & 0x1f;                                             // 0x006d9a64: andi $v0, $t0, 0x1f
    a0 = v1 << 2;                                               // 0x006d9a68: sll $a0, $v1, 2
    v1 = 0x49 << 16;                                            // 0x006d9a6c: lui $v1, 0x49
    v1 = 0x0048fff0;  // v1 + -0x10                             // 0x006d9a70: addiu $v1, $v1, -0x10
    a1 = v1 + a0;                                               // 0x006d9a74: addu $a1, $v1, $a0
    a0 = 1;                                                     // 0x006d9a78: addiu $a0, $zero, 1
    v1 = a0 << v0;                                              // 0x006d9a7c: sllv $v1, $a0, $v0
    v0 = *(int32_t*)(a1);                                       // 0x006d9a80: lw $v0, 0($a1)
    v0 = v0 & v1;                                               // 0x006d9a84: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x6d9ad4;                           // 0x006d9a88: bnez $v0, 0x6d9ad4
    /* nop */                                                   // 0x006d9a8c: nop 
    goto label_0x6d9ad4;                                        // 0x006d9a90: b 0x6d9ad4
    a2 = a0;                                                    // 0x006d9a94: move $a2, $a0
label_0x6d9a98:
    if (a3 == 0) goto label_0x6d9ab8;                           // 0x006d9a98: beqz $a3, 0x6d9ab8
    a0 = t0;                                                    // 0x006d9a9c: move $a0, $t0
    func_006d74a0();  // 6d74a0                                 // 0x006d9aa0: jal 0x6d74a0
    /* nop */                                                   // 0x006d9aa4: nop 
    if (v0 == 0) goto label_0x6d9ab8;                           // 0x006d9aa8: beqz $v0, 0x6d9ab8
    /* nop */                                                   // 0x006d9aac: nop 
    goto label_0x6d9ad4;                                        // 0x006d9ab0: b 0x6d9ad4
    a2 = 1;                                                     // 0x006d9ab4: addiu $a2, $zero, 1
label_0x6d9ab8:
    if (a3 != 0) goto label_0x6d9ad4;                           // 0x006d9ab8: bnez $a3, 0x6d9ad4
    a0 = t0;                                                    // 0x006d9abc: move $a0, $t0
    func_006d74a0();  // 6d74a0                                 // 0x006d9ac0: jal 0x6d74a0
    /* nop */                                                   // 0x006d9ac4: nop 
    if (v0 != 0) goto label_0x6d9ad4;                           // 0x006d9ac8: bnez $v0, 0x6d9ad4
    /* nop */                                                   // 0x006d9acc: nop 
    a2 = 1;                                                     // 0x006d9ad0: addiu $a2, $zero, 1
label_0x6d9ad4:
    if (a2 == 0) goto label_0x6d9af4;                           // 0x006d9ad4: beqz $a2, 0x6d9af4
    v0 = 0;                                                     // 0x006d9ad8: move $v0, $zero
    a0 = s0;                                                    // 0x006d9adc: move $a0, $s0
    func_005ca1f0();  // 5ca1f0                                 // 0x006d9ae0: jal 0x5ca1f0
    a1 = 0;                                                     // 0x006d9ae4: move $a1, $zero
    *(uint8_t*)(s0) = 0;                                        // 0x006d9ae8: sb $zero, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006d9aec: sb $zero, 1($s0)
    v0 = 0;                                                     // 0x006d9af0: move $v0, $zero
label_0x6d9af4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d9af4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d9af8: lq $s0, 0($sp)
    return;                                                     // 0x006d9afc: jr $ra
    sp = sp + 0x20;                                             // 0x006d9b00: addiu $sp, $sp, 0x20
}