void func_00171190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00171190: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x00171194: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00171198: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0017119c: sd $ra, 8($sp)
    func_00114320();  // 114320                                 // 0x001711a0: jal 0x114320
    a0 = *(int32_t*)((s0) + 0x40);                              // 0x001711a4: lw $a0, 0x40($s0)
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x001711a8: lw $v1, 0x14($s0)
    a0 = *(int32_t*)((s0) + 0x40);                              // 0x001711ac: lw $a0, 0x40($s0)
    v0 = v1 + 0x803;                                            // 0x001711b0: addiu $v0, $v1, 0x803
    v1 = v1 + 0x1002;                                           // 0x001711b4: addiu $v1, $v1, 0x1002
    a1 = (v0 < 0) ? 1 : 0;                                      // 0x001711b8: slti $a1, $v0, 0
    ra = *(int64_t*)((sp) + 8);                                 // 0x001711bc: ld $ra, 8($sp)
    if (a1 != 0) v0 = v1;                                       // 0x001711c0: movn $v0, $v1, $a1
    v0 = v0 >> 0xb;                                             // 0x001711c4: sra $v0, $v0, 0xb
    v0 = v0 << 0xb;                                             // 0x001711c8: sll $v0, $v0, 0xb
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x001711cc: sw $v0, 0x14($s0)
    s0 = *(int64_t*)(sp);                                       // 0x001711d0: ld $s0, 0($sp)
    return func_00114300();  // Tail call                       // 0x001711d4: j 0x114300
    sp = sp + 0x10;                                             // 0x001711d8: addiu $sp, $sp, 0x10
}