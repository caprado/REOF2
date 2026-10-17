void func_00173cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00173cf0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00173cf4: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x00173cf8: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00173cfc: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00173d00: sd $ra, 0x10($sp)
    func_00169af0();  // 169af0                                 // 0x00173d04: jal 0x169af0
    s1 = a0;                                                    // 0x00173d08: move $s1, $a0
    a1 = 0xff00 << 16;                                          // 0x00173d0c: lui $a1, 0xff00
    a0 = 0;                                                     // 0x00173d10: move $a0, $zero
    a3 = s0;                                                    // 0x00173d14: move $a3, $s0
    a1 = 0xff000137;  // a1 | 0x137                             // 0x00173d18: ori $a1, $a1, 0x137
    a2 = 0xc;                                                   // 0x00173d1c: addiu $a2, $zero, 0xc
    if (v0 == 0) goto label_0x173d40;                           // 0x00173d20: beqz $v0, 0x173d40
    t0 = 0;                                                     // 0x00173d24: move $t0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00173d28: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00173d2c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00173d30: ld $ra, 0x10($sp)
    return func_001698d0();  // Tail call                       // 0x00173d34: j 0x1698d0
    sp = sp + 0x20;                                             // 0x00173d38: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x00173d3c: nop 
label_0x173d40:
    *(uint32_t*)((s1) + 0x960) = 0;                             // 0x00173d40: sw $zero, 0x960($s1)
    a0 = s1;                                                    // 0x00173d44: move $a0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x00173d48: ld $s0, 0($sp)
    a1 = 6;                                                     // 0x00173d4c: addiu $a1, $zero, 6
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00173d50: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00173d54: ld $ra, 0x10($sp)
    return func_001778a0();  // Tail call                       // 0x00173d58: j 0x1778a0
    sp = sp + 0x20;                                             // 0x00173d5c: addiu $sp, $sp, 0x20
}