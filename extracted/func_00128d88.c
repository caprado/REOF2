void func_00128d88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00128d88: addiu $sp, $sp, -0x20
    t0 = -1;                                                    // 0x00128d8c: addiu $t0, $zero, -1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00128d90: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00128d94: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00128d98: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x00128d9c: move $s2, $a0
    a1 = 0;                                                     // 0x00128da0: move $a1, $zero
    a2 = s2;                                                    // 0x00128da4: move $a2, $s2
    a0 = 1;                                                     // 0x00128da8: addiu $a0, $zero, 1
    *(uint64_t*)(sp) = s0;                                      // 0x00128dac: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00128db0: sd $ra, 0x18($sp)
    func_001281b8();  // 1281b8                                 // 0x00128db4: jal 0x1281b8
    a3 = s1;                                                    // 0x00128db8: move $a3, $s1
    func_00128c40();  // 128c40                                 // 0x00128dbc: jal 0x128c40
    /* nop */                                                   // 0x00128dc0: nop 
    a1 = s2;                                                    // 0x00128dc4: move $a1, $s2
    s0 = v0;                                                    // 0x00128dc8: move $s0, $v0
    a2 = s1;                                                    // 0x00128dcc: move $a2, $s1
    if (s0 == 0) goto label_0x128df4;                           // 0x00128dd0: beqz $s0, 0x128df4
    a0 = s0;                                                    // 0x00128dd4: move $a0, $s0
    func_00128cd0();  // 128cd0                                 // 0x00128dd8: jal 0x128cd0
    /* nop */                                                   // 0x00128ddc: nop 
    if (v0 >= 0) goto label_0x128df8;                           // 0x00128de0: bgez $v0, 0x128df8
    a2 = s2;                                                    // 0x00128de4: move $a2, $s2
    a0 = s0;                                                    // 0x00128de8: move $a0, $s0
    func_00129010();  // 129010                                 // 0x00128dec: jal 0x129010
    s0 = 0;                                                     // 0x00128df0: move $s0, $zero
label_0x128df4:
    a2 = s2;                                                    // 0x00128df4: move $a2, $s2
label_0x128df8:
    a3 = s1;                                                    // 0x00128df8: move $a3, $s1
    a0 = 1;                                                     // 0x00128dfc: addiu $a0, $zero, 1
    a1 = 1;                                                     // 0x00128e00: addiu $a1, $zero, 1
    func_001281b8();  // 1281b8                                 // 0x00128e04: jal 0x1281b8
    t0 = -1;                                                    // 0x00128e08: addiu $t0, $zero, -1
    v0 = s0;                                                    // 0x00128e0c: move $v0, $s0
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00128e10: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00128e14: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00128e18: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00128e1c: ld $ra, 0x18($sp)
    return;                                                     // 0x00128e20: jr $ra
    sp = sp + 0x20;                                             // 0x00128e24: addiu $sp, $sp, 0x20
}