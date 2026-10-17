void func_00171f38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00171f38: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x00171f3c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00171f40: sd $ra, 8($sp)
    func_00169af0();  // 169af0                                 // 0x00171f44: jal 0x169af0
    s0 = a0;                                                    // 0x00171f48: move $s0, $a0
    a1 = 0xff00 << 16;                                          // 0x00171f4c: lui $a1, 0xff00
    a0 = s0;                                                    // 0x00171f50: move $a0, $s0
    if (v0 == 0) goto label_0x171f70;                           // 0x00171f54: beqz $v0, 0x171f70
    a1 = 0xff000143;  // a1 | 0x143                             // 0x00171f58: ori $a1, $a1, 0x143
    s0 = *(int64_t*)(sp);                                       // 0x00171f5c: ld $s0, 0($sp)
    a0 = 0;                                                     // 0x00171f60: move $a0, $zero
    ra = *(int64_t*)((sp) + 8);                                 // 0x00171f64: ld $ra, 8($sp)
    return func_001698d0();  // Tail call                       // 0x00171f68: j 0x1698d0
    sp = sp + 0x10;                                             // 0x00171f6c: addiu $sp, $sp, 0x10
label_0x171f70:
    s0 = *(int64_t*)(sp);                                       // 0x00171f70: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00171f74: ld $ra, 8($sp)
    return func_00171f80();  // Tail call                       // 0x00171f78: j 0x171f80
    sp = sp + 0x10;                                             // 0x00171f7c: addiu $sp, $sp, 0x10
}