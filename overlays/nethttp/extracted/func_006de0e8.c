void func_006de0e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006de0e8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006de0ec: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006de0f0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006de0f4: sd $ra, 0x20($sp)
    s0 = a1;                                                    // 0x006de0f8: move $s0, $a1
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x006de0fc: lw $v0, 0x14($s0)
    v0 = v0 & 2;                                                // 0x006de100: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x6de118;                           // 0x006de104: bnez $v0, 0x6de118
    s1 = a0;                                                    // 0x006de108: move $s1, $a0
    v0 = a2 & 2;                                                // 0x006de10c: andi $v0, $a2, 2
    if (v0 == 0) goto label_0x6de11c;                           // 0x006de110: beqz $v0, 0x6de11c
    t1 = 0;                                                     // 0x006de114: move $t1, $zero
label_0x6de118:
    t1 = 2;                                                     // 0x006de118: addiu $t1, $zero, 2
label_0x6de11c:
    a1 = *(int32_t*)(s0);                                       // 0x006de11c: lw $a1, 0($s0)
    a0 = s1;                                                    // 0x006de120: move $a0, $s1
    a2 = *(int32_t*)((s0) + 4);                                 // 0x006de124: lw $a2, 4($s0)
    a3 = *(int32_t*)((s0) + 0xc);                               // 0x006de128: lw $a3, 0xc($s0)
    func_006ddfd8();  // 6ddfd8                                 // 0x006de12c: jal 0x6ddfd8
    t0 = *(int32_t*)((s0) + 0x10);                              // 0x006de130: lw $t0, 0x10($s0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006de134: lw $v1, 8($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006de138: ld $ra, 0x20($sp)
    *(uint32_t*)((s1) + 8) = v1;                                // 0x006de13c: sw $v1, 8($s1)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006de140: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006de144: ld $s0, 0($sp)
    return;                                                     // 0x006de148: jr $ra
    sp = sp + 0x30;                                             // 0x006de14c: addiu $sp, $sp, 0x30
}