void func_006e4c50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006e4c50: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006e4c54: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006e4c58: move $s0, $a0
    if (s0 == 0) goto label_0x6e4cd8;                           // 0x006e4c5c: beqz $s0, 0x6e4cd8
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006e4c60: sd $ra, 0x10($sp)
    a3 = 0x71 << 16;                                            // 0x006e4c64: lui $a3, 0x71
    a0 = s0 + 0x10;                                             // 0x006e4c68: addiu $a0, $s0, 0x10
    a3 = 0x0070c7a8;  // a3 + -0x3858                           // 0x006e4c6c: addiu $a3, $a3, -0x3858
    a1 = -1;                                                    // 0x006e4c70: addiu $a1, $zero, -1
    a2 = 9;                                                     // 0x006e4c74: addiu $a2, $zero, 9
    func_006dec98();  // 6dec98                                 // 0x006e4c78: jal 0x6dec98
    t0 = 0xdb;                                                  // 0x006e4c7c: addiu $t0, $zero, 0xdb
    if (v0 > 0) goto label_0x6e4cdc;                            // 0x006e4c80: bgtz $v0, 0x6e4cdc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e4c84: ld $ra, 0x10($sp)
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006e4c88: lw $a0, 0xc($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6e4ca0; }  // 0x006e4c8c: beqzl $a0, 0x6e4ca0
    /* (delay slot executed only when the branch above is taken) */  // 0x006e4c90: lw $a0, 4($s0)
    func_006dc288();  // 6dc288                                 // 0x006e4c94: jal 0x6dc288
    /* nop */                                                   // 0x006e4c98: nop 
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006e4c9c: lw $a0, 4($s0)
label_0x6e4ca0:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x18); goto label_0x6e4cb4; }  // 0x006e4ca0: beqzl $a0, 0x6e4cb4
    /* (delay slot executed only when the branch above is taken) */  // 0x006e4ca4: lw $a0, 0x18($s0)
    func_006de2c0();  // 6de2c0                                 // 0x006e4ca8: jal 0x6de2c0
    /* nop */                                                   // 0x006e4cac: nop 
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x006e4cb0: lw $a0, 0x18($s0)
label_0x6e4cb4:
    if (a0 == 0) { a0 = s0; goto label_0x6e4cc8; }              // 0x006e4cb4: beqzl $a0, 0x6e4cc8
    /* (delay slot executed only when the branch above is taken) */  // 0x006e4cb8: move $a0, $s0
    func_006defa8();  // 6defa8                                 // 0x006e4cbc: jal 0x6defa8
    /* nop */                                                   // 0x006e4cc0: nop 
    a0 = s0;                                                    // 0x006e4cc4: move $a0, $s0
label_0x6e4cc8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e4cc8: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e4ccc: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006e4cd0: j 0x6defa8
    sp = sp + 0x20;                                             // 0x006e4cd4: addiu $sp, $sp, 0x20
label_0x6e4cd8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e4cd8: ld $ra, 0x10($sp)
label_0x6e4cdc:
    s0 = *(int64_t*)(sp);                                       // 0x006e4cdc: ld $s0, 0($sp)
    return;                                                     // 0x006e4ce0: jr $ra
    sp = sp + 0x20;                                             // 0x006e4ce4: addiu $sp, $sp, 0x20
}