void func_006d79f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d79f0: addiu $sp, $sp, -0x40
    v0 = 0x70 << 16;                                            // 0x006d79f4: lui $v0, 0x70
    v1 = a0;                                                    // 0x006d79f8: move $v1, $a0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006d79fc: sd $s1, 0x20($sp)
    a0 = g_00705fc0;  // Global at 0x00705fc0                   // 0x006d7a00: lw $a0, 0x5fc0($v0)
    s1 = a1;                                                    // 0x006d7a04: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d7a08: sd $ra, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d7a0c: sd $s0, 0x10($sp)
    if (a0 == 0) goto label_0x6d7a90;                           // 0x006d7a10: beqz $a0, 0x6d7a90
    v0 = 0;                                                     // 0x006d7a14: move $v0, $zero
    v0 = 0xffff << 16;                                          // 0x006d7a18: lui $v0, 0xffff
    *(uint32_t*)((sp) + 8) = v1;                                // 0x006d7a1c: sw $v1, 8($sp)
    v0 = 0xffff7fff;  // v0 | 0x7fff                            // 0x006d7a20: ori $v0, $v0, 0x7fff
    a1 = sp;                                                    // 0x006d7a24: move $a1, $sp
    s1 = s1 & v0;                                               // 0x006d7a28: and $s1, $s1, $v0
    func_006d6170();  // 6d6170                                 // 0x006d7a2c: jal 0x6d6170
    *(uint32_t*)(sp) = s1;                                      // 0x006d7a30: sw $s1, 0($sp)
    s0 = v0;                                                    // 0x006d7a34: move $s0, $v0
    if (s0 == 0) goto label_0x6d7a8c;                           // 0x006d7a38: beqz $s0, 0x6d7a8c
    v0 = 0x70 << 16;                                            // 0x006d7a3c: lui $v0, 0x70
    v1 = g_00705fd0;  // Global at 0x00705fd0                   // 0x006d7a40: lw $v1, 0x5fd0($v0)
    if (v1 == 0) goto label_0x6d7a7c;                           // 0x006d7a44: beqz $v1, 0x6d7a7c
    /* nop */                                                   // 0x006d7a48: nop 
    v0 = *(int32_t*)(v1);                                       // 0x006d7a4c: lw $v0, 0($v1)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x006d7a50: slt $v0, $s1, $v0
    if (v0 == 0) goto label_0x6d7a7c;                           // 0x006d7a54: beqz $v0, 0x6d7a7c
    /* nop */                                                   // 0x006d7a58: nop 
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006d7a5c: lw $v0, 4($v1)
    v1 = s1 << 2;                                               // 0x006d7a60: sll $v1, $s1, 2
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006d7a64: lw $a0, 8($s0)
    v1 = v1 + v0;                                               // 0x006d7a68: addu $v1, $v1, $v0
    a1 = *(int32_t*)(s0);                                       // 0x006d7a6c: lw $a1, 0($s0)
    v0 = *(int32_t*)(v1);                                       // 0x006d7a70: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006d7a74: jalr $v0
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x006d7a78: lw $a2, 0xc($s0)
label_0x6d7a7c:
    func_006defa8();  // 6defa8                                 // 0x006d7a7c: jal 0x6defa8
    a0 = s0;                                                    // 0x006d7a80: move $a0, $s0
    goto label_0x6d7a90;                                        // 0x006d7a84: b 0x6d7a90
    v0 = 1;                                                     // 0x006d7a88: addiu $v0, $zero, 1
label_0x6d7a8c:
    v0 = 0;                                                     // 0x006d7a8c: move $v0, $zero
label_0x6d7a90:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d7a90: ld $ra, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006d7a94: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d7a98: ld $s0, 0x10($sp)
    return;                                                     // 0x006d7a9c: jr $ra
    sp = sp + 0x40;                                             // 0x006d7aa0: addiu $sp, $sp, 0x40
}