void func_00173d60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00173d60: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00173d64: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00173d68: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00173d6c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00173d70: sd $ra, 0x10($sp)
    func_00169af0();  // 169af0                                 // 0x00173d74: jal 0x169af0
    s1 = a1;                                                    // 0x00173d78: move $s1, $a1
    a1 = 0xff00 << 16;                                          // 0x00173d7c: lui $a1, 0xff00
    if (v0 == 0) goto label_0x173da0;                           // 0x00173d80: beqz $v0, 0x173da0
    a0 = 0;                                                     // 0x00173d84: move $a0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00173d88: ld $s0, 0($sp)
    a1 = 0xff000139;  // a1 | 0x139                             // 0x00173d8c: ori $a1, $a1, 0x139
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00173d90: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00173d94: ld $ra, 0x10($sp)
    return func_001698d0();  // Tail call                       // 0x00173d98: j 0x1698d0
    sp = sp + 0x20;                                             // 0x00173d9c: addiu $sp, $sp, 0x20
label_0x173da0:
    a0 = s0;                                                    // 0x00173da0: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x00173da4: ld $s0, 0($sp)
    a1 = s1;                                                    // 0x00173da8: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00173dac: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00173db0: ld $ra, 0x10($sp)
    return func_001669c8();  // Tail call                       // 0x00173db4: j 0x1669c8
    sp = sp + 0x20;                                             // 0x00173db8: addiu $sp, $sp, 0x20
}