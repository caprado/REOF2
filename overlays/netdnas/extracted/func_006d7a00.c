void func_006d7a00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d7a00: addiu $sp, $sp, -0x40
    a2 = a0;                                                    // 0x006d7a04: move $a2, $a0
    v0 = ((unsigned)a2 < (unsigned)0x8c) ? 1 : 0;               // 0x006d7a08: sltiu $v0, $a2, 0x8c
    if (v0 == 0) goto label_0x6d7a5c;                           // 0x006d7a0c: beqz $v0, 0x6d7a5c
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d7a10: sd $ra, 0x30($sp)
    if (a2 == 0) goto label_0x6d7a40;                           // 0x006d7a14: beqz $a2, 0x6d7a40
    v1 = 0x18;                                                  // 0x006d7a18: addiu $v1, $zero, 0x18
    a1 = 0x74 << 16;                                            // 0x006d7a1c: lui $a1, 0x74
    v1 = lo = (uint64_t)a2 * v1; hi = high32;                   // 0x006d7a20: mult $v1, $a2, $v1
    v0 = 0x00742728;  // a1 + 0x2728                            // 0x006d7a24: addiu $v0, $a1, 0x2728
    v0 = v0 + v1;                                               // 0x006d7a28: addu $v0, $v0, $v1
    a0 = *(int32_t*)((v0) + 8);                                 // 0x006d7a2c: lw $a0, 8($v0)
    if (a0 != 0) goto label_0x6d7a48;                           // 0x006d7a30: bnez $a0, 0x6d7a48
    v0 = 0x18;                                                  // 0x006d7a34: addiu $v0, $zero, 0x18
    goto label_0x6d7a98;                                        // 0x006d7a38: b 0x6d7a98
    a0 = 8;                                                     // 0x006d7a3c: addiu $a0, $zero, 8
label_0x6d7a40:
    a1 = 0x74 << 16;                                            // 0x006d7a40: lui $a1, 0x74
    v0 = 0x18;                                                  // 0x006d7a44: addiu $v0, $zero, 0x18
label_0x6d7a48:
    v1 = 0x00742728;  // a1 + 0x2728                            // 0x006d7a48: addiu $v1, $a1, 0x2728
    v0 = lo = (uint64_t)a2 * v0; hi = high32;                   // 0x006d7a4c: mult $v0, $a2, $v0
    v1 = v1 + v0;                                               // 0x006d7a50: addu $v1, $v1, $v0
    goto label_0x6d7ab0;                                        // 0x006d7a54: b 0x6d7ab0
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006d7a58: lw $v0, 4($v1)
label_0x6d7a5c:
    v0 = 0x74 << 16;                                            // 0x006d7a5c: lui $v0, 0x74
    a0 = g_00743970;  // Global at 0x00743970                   // 0x006d7a60: lw $a0, 0x3970($v0)
    if (a0 == 0) goto label_0x6d7aac;                           // 0x006d7a64: beqz $a0, 0x6d7aac
    v1 = sp + 0x10;                                             // 0x006d7a68: addiu $v1, $sp, 0x10
    v0 = 3;                                                     // 0x006d7a6c: addiu $v0, $zero, 3
    *(uint32_t*)(sp) = v0;                                      // 0x006d7a70: sw $v0, 0($sp)
    a1 = sp;                                                    // 0x006d7a74: move $a1, $sp
    *(uint32_t*)((sp) + 4) = v1;                                // 0x006d7a78: sw $v1, 4($sp)
    func_006d5aa0();  // 6d5aa0                                 // 0x006d7a7c: jal 0x6d5aa0
    *(uint32_t*)((sp) + 0x18) = a2;                             // 0x006d7a80: sw $a2, 0x18($sp)
    if (v0 == 0) goto label_0x6d7a98;                           // 0x006d7a84: beqz $v0, 0x6d7a98
    a0 = 8;                                                     // 0x006d7a88: addiu $a0, $zero, 8
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006d7a8c: lw $v1, 4($v0)
    goto label_0x6d7ab0;                                        // 0x006d7a90: b 0x6d7ab0
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006d7a94: lw $v0, 4($v1)
label_0x6d7a98:
    a1 = 0x66;                                                  // 0x006d7a98: addiu $a1, $zero, 0x66
    a2 = 0x65;                                                  // 0x006d7a9c: addiu $a2, $zero, 0x65
    a3 = 0;                                                     // 0x006d7aa0: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d7aa4: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d7aa8: move $t0, $zero
label_0x6d7aac:
    v0 = 0;                                                     // 0x006d7aac: move $v0, $zero
label_0x6d7ab0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d7ab0: ld $ra, 0x30($sp)
    return;                                                     // 0x006d7ab4: jr $ra
    sp = sp + 0x40;                                             // 0x006d7ab8: addiu $sp, $sp, 0x40
}