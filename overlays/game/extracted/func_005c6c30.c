void func_005c6c30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005c6c30: addiu $sp, $sp, -0x30
    at = 0x39 << 16;                                            // 0x005c6c34: lui $at, 0x39
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c6c38: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c6c3c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c6c40: sq $s0, 0($sp)
    v0 = g_0038ae30;  // Global at 0x0038ae30                   // 0x005c6c44: lbu $v0, -0x51d0($at)
    v1 = v0 + a0;                                               // 0x005c6c48: addu $v1, $v0, $a0
    v0 = *(uint8_t*)((v1) + 0xc94);                             // 0x005c6c4c: lbu $v0, 0xc94($v1)
    if (v0 != 0) goto label_0x5c6c60;                           // 0x005c6c50: bnez $v0, 0x5c6c60
    s0 = a0;                                                    // 0x005c6c54: move $s0, $a0
    goto label_0x5c6cb8;                                        // 0x005c6c58: b 0x5c6cb8
    v0 = 1;                                                     // 0x005c6c5c: addiu $v0, $zero, 1
label_0x5c6c60:
    at = 0x39 << 16;                                            // 0x005c6c60: lui $at, 0x39
    a1 = v1 + 0xc94;                                            // 0x005c6c64: addiu $a1, $v1, 0xc94
    a2 = g_0038ae31;  // Global at 0x0038ae31                   // 0x005c6c68: lbu $a2, -0x51cf($at)
    v1 = 0x39 << 16;                                            // 0x005c6c6c: lui $v1, 0x39
    v1 = 0x0038ae38;  // v1 + -0x51c8                           // 0x005c6c70: addiu $v1, $v1, -0x51c8
    v0 = 0x72 << 16;                                            // 0x005c6c74: lui $v0, 0x72
    v0 = 0x0071ace0;  // v0 + -0x5320                           // 0x005c6c78: addiu $v0, $v0, -0x5320
    v1 = v1 + a2;                                               // 0x005c6c7c: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x005c6c80: lbu $v1, 0($v1)
    v1 = v1 << 2;                                               // 0x005c6c84: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005c6c88: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005c6c8c: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005c6c90: jalr $v0
    /* nop */                                                   // 0x005c6c94: nop 
    s1 = v0 & 0xff;                                             // 0x005c6c98: andi $s1, $v0, 0xff
    v0 = *(uint16_t*)((s0) + 0xd96);                            // 0x005c6c9c: lhu $v0, 0xd96($s0)
    if (v0 == 0) goto label_0x5c6cb4;                           // 0x005c6ca0: beqz $v0, 0x5c6cb4
    a0 = s0;                                                    // 0x005c6ca4: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x005c6ca8: jal 0x65d140
    a1 = 7;                                                     // 0x005c6cac: addiu $a1, $zero, 7
    *(uint16_t*)((s0) + 0xd96) = 0;                             // 0x005c6cb0: sh $zero, 0xd96($s0)
label_0x5c6cb4:
    v0 = s1;                                                    // 0x005c6cb4: move $v0, $s1
label_0x5c6cb8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c6cb8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c6cbc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c6cc0: lq $s0, 0($sp)
    return;                                                     // 0x005c6cc4: jr $ra
    sp = sp + 0x30;                                             // 0x005c6cc8: addiu $sp, $sp, 0x30
}