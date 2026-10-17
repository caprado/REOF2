void func_00173dd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00173dd8: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00173ddc: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00173de0: move $s1, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x00173de4: sd $s0, 0($sp)
    s0 = a2;                                                    // 0x00173de8: move $s0, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00173dec: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x00173df0: move $s2, $a0
    if (s1 == 0) goto label_0x173e44;                           // 0x00173df4: beqz $s1, 0x173e44
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00173df8: sd $ra, 0x18($sp)
    if (s0 <= 0) goto label_0x173e48;                           // 0x00173dfc: blez $s0, 0x173e48
    v0 = 0;                                                     // 0x00173e00: move $v0, $zero
    func_00169af0();  // 169af0                                 // 0x00173e04: jal 0x169af0
    /* nop */                                                   // 0x00173e08: nop 
    a1 = 0xff00 << 16;                                          // 0x00173e0c: lui $a1, 0xff00
    a0 = 0;                                                     // 0x00173e10: move $a0, $zero
    a1 = 0xff000165;  // a1 | 0x165                             // 0x00173e14: ori $a1, $a1, 0x165
    if (v0 == 0) goto label_0x173e38;                           // 0x00173e18: beqz $v0, 0x173e38
    a2 = s0;                                                    // 0x00173e1c: move $a2, $s0
    s0 = *(int64_t*)(sp);                                       // 0x00173e20: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00173e24: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00173e28: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00173e2c: ld $ra, 0x18($sp)
    return func_001698d0();  // Tail call                       // 0x00173e30: j 0x1698d0
    sp = sp + 0x20;                                             // 0x00173e34: addiu $sp, $sp, 0x20
label_0x173e38:
    a0 = s2 + 0x11ec;                                           // 0x00173e38: addiu $a0, $s2, 0x11ec
    func_00173e60();  // 173e60                                 // 0x00173e3c: jal 0x173e60
    a1 = s1;                                                    // 0x00173e40: move $a1, $s1
label_0x173e44:
    v0 = 0;                                                     // 0x00173e44: move $v0, $zero
label_0x173e48:
    s0 = *(int64_t*)(sp);                                       // 0x00173e48: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00173e4c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00173e50: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00173e54: ld $ra, 0x18($sp)
    return;                                                     // 0x00173e58: jr $ra
    sp = sp + 0x20;                                             // 0x00173e5c: addiu $sp, $sp, 0x20
}