void func_0011c0a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0011c0a0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0011c0a4: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0011c0a8: sd $ra, 0x20($sp)
    func_0011ba38();  // 11ba38                                 // 0x0011c0ac: jal 0x11ba38
    s0 = a0;                                                    // 0x0011c0b0: move $s0, $a0
    if (v0 < 0) goto label_0x11c130;                            // 0x0011c0b4: bltz $v0, 0x11c130
    v0 = 0xffff << 16;                                          // 0x0011c0b8: lui $v0, 0xffff
    func_0011bb38();  // 11bb38                                 // 0x0011c0bc: jal 0x11bb38
    /* nop */                                                   // 0x0011c0c0: nop 
    if (v0 == 0) { v0 = 0x25 << 16; goto label_0x11c0d8; }      // 0x0011c0c4: beqzl $v0, 0x11c0d8
    /* (delay slot executed only when the branch above is taken) */  // 0x0011c0c8: lui $v0, 0x25
    v0 = 0xfffe << 16;                                          // 0x0011c0cc: lui $v0, 0xfffe
    goto label_0x11c130;                                        // 0x0011c0d0: b 0x11c130
    v0 = 0xfffefffc;  // v0 | 0xfffc                            // 0x0011c0d4: ori $v0, $v0, 0xfffc
label_0x11c0d8:
    a1 = s0;                                                    // 0x0011c0d8: move $a1, $s0
    s0 = 0x0024fb88;  // v0 + -0x478                            // 0x0011c0dc: addiu $s0, $v0, -0x478
    a2 = 0xfc;                                                  // 0x0011c0e0: addiu $a2, $zero, 0xfc
    func_0010b2a0();  // 10b2a0                                 // 0x0011c0e4: jal 0x10b2a0
    a0 = s0;                                                    // 0x0011c0e8: move $a0, $s0
    v1 = 0x0024fb80;  // s0 + -8                                // 0x0011c0ec: addiu $v1, $s0, -8
    a0 = 0x25 << 16;                                            // 0x0011c0f0: lui $a0, 0x25
    a3 = v1;                                                    // 0x0011c0f4: move $a3, $v1
    g_0024fc83 = 0;  // Global at 0x0024fc83                    // 0x0011c0f8: sb $zero, 0x103($v1)
    a0 = 0x0024fd80;  // a0 + -0x280                            // 0x0011c0fc: addiu $a0, $a0, -0x280
    a1 = 9;                                                     // 0x0011c100: addiu $a1, $zero, 9
    *(uint32_t*)(sp) = 0;                                       // 0x0011c104: sw $zero, 0($sp)
    a2 = 0;                                                     // 0x0011c108: move $a2, $zero
    t0 = 0x200;                                                 // 0x0011c10c: addiu $t0, $zero, 0x200
    t1 = a3;                                                    // 0x0011c110: move $t1, $a3
    t2 = 4;                                                     // 0x0011c114: addiu $t2, $zero, 4
    func_001176a8();  // 1176a8                                 // 0x0011c118: jal 0x1176a8
    t3 = 0;                                                     // 0x0011c11c: move $t3, $zero
    if (v0 >= 0) { v0 = g_0024fb80;  // Global at 0x0024fb80 goto label_0x11c130; }  // 0x0011c120: bgezl $v0, 0x11c130
    /* (delay slot executed only when the branch above is taken) */  // 0x0011c124: lw $v0, -8($s0)
    v0 = 0xfffe << 16;                                          // 0x0011c128: lui $v0, 0xfffe
    v0 = 0xfffeffff;  // v0 | 0xffff                            // 0x0011c12c: ori $v0, $v0, 0xffff
label_0x11c130:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0011c130: ld $ra, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0011c134: ld $s0, 0x10($sp)
    return;                                                     // 0x0011c138: jr $ra
    sp = sp + 0x30;                                             // 0x0011c13c: addiu $sp, $sp, 0x30
}