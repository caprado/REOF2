void func_00560100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00560100: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x00560104: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x00560108: sd $ra, 0($sp)
    v1 = g_00638bf4;  // Global at 0x00638bf4                   // 0x0056010c: lbu $v1, -0x740c($at)
    if (v1 == 0) goto label_0x56018c;                           // 0x00560110: beqz $v1, 0x56018c
    at = 0x64 << 16;                                            // 0x00560114: lui $at, 0x64
    v0 = 2;                                                     // 0x00560118: addiu $v0, $zero, 2
    v1 = g_00638ca6;  // Global at 0x00638ca6                   // 0x0056011c: lhu $v1, -0x735a($at)
    if (v1 != v0) goto label_0x560180;                          // 0x00560120: bne $v1, $v0, 0x560180
    /* nop */                                                   // 0x00560124: nop 
    at = 0x64 << 16;                                            // 0x00560128: lui $at, 0x64
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0056012c: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x560168;                           // 0x00560130: bnez $v0, 0x560168
    v0 = -1;                                                    // 0x00560134: addiu $v0, $zero, -1
    a0 = 0x67 << 16;                                            // 0x00560138: lui $a0, 0x67
    a1 = 0x67 << 16;                                            // 0x0056013c: lui $a1, 0x67
    a0 = 0x0066a7f6;  // a0 + -0x580a                           // 0x00560140: addiu $a0, $a0, -0x580a
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x00560144: addiu $a1, $a1, 0x1c50
    func_00558340();  // 558340                                 // 0x00560148: jal 0x558340
    *(uint8_t*)((sp) + 0x18) = 0;                               // 0x0056014c: sb $zero, 0x18($sp)
    a0 = 0x67 << 16;                                            // 0x00560150: lui $a0, 0x67
    a1 = v0;                                                    // 0x00560154: move $a1, $v0
    func_00558340();  // 558340                                 // 0x00560158: jal 0x558340
    a0 = 0x0066a7fe;  // a0 + -0x5802                           // 0x0056015c: addiu $a0, $a0, -0x5802
    goto label_0x560184;                                        // 0x00560160: b 0x560184
    *(uint8_t*)((sp) + 0x18) = 0;                               // 0x00560164: sb $zero, 0x18($sp)
label_0x560168:
    func_00558460();  // 558460                                 // 0x00560168: jal 0x558460
    *(uint8_t*)((sp) + 0x18) = v0;                              // 0x0056016c: sb $v0, 0x18($sp)
    func_005601a0();  // 5601a0                                 // 0x00560170: jal 0x5601a0
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x00560174: ld $a0, 0x18($sp)
    goto label_0x560190;                                        // 0x00560178: b 0x560190
    ra = *(int64_t*)(sp);                                       // 0x0056017c: ld $ra, 0($sp)
label_0x560180:
    *(uint8_t*)((sp) + 0x18) = 0;                               // 0x00560180: sb $zero, 0x18($sp)
label_0x560184:
    func_005601a0();  // 5601a0                                 // 0x00560184: jal 0x5601a0
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x00560188: ld $a0, 0x18($sp)
label_0x56018c:
    ra = *(int64_t*)(sp);                                       // 0x0056018c: ld $ra, 0($sp)
label_0x560190:
    return;                                                     // 0x00560190: jr $ra
    sp = sp + 0x20;                                             // 0x00560194: addiu $sp, $sp, 0x20
}