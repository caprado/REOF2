void func_00560070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00560070: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x00560074: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x00560078: sd $ra, 0($sp)
    v1 = g_00638bf4;  // Global at 0x00638bf4                   // 0x0056007c: lbu $v1, -0x740c($at)
    if (v1 == 0) goto label_0x5600ec;                           // 0x00560080: beqz $v1, 0x5600ec
    at = 0x64 << 16;                                            // 0x00560084: lui $at, 0x64
    v1 = 0x10;                                                  // 0x00560088: addiu $v1, $zero, 0x10
    a0 = g_00638ca6;  // Global at 0x00638ca6                   // 0x0056008c: lhu $a0, -0x735a($at)
    if (a0 == v1) goto label_0x5600ec;                          // 0x00560090: beq $a0, $v1, 0x5600ec
    /* nop */                                                   // 0x00560094: nop 
    v0 = 2;                                                     // 0x00560098: addiu $v0, $zero, 2
    if (a0 != v0) goto label_0x5600e4;                          // 0x0056009c: bne $a0, $v0, 0x5600e4
    at = 0x64 << 16;                                            // 0x005600a0: lui $at, 0x64
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x005600a4: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x5600cc;                           // 0x005600a8: bnez $v0, 0x5600cc
    v0 = -1;                                                    // 0x005600ac: addiu $v0, $zero, -1
    a0 = 0x67 << 16;                                            // 0x005600b0: lui $a0, 0x67
    a1 = 0x67 << 16;                                            // 0x005600b4: lui $a1, 0x67
    a0 = 0x0066a817;  // a0 + -0x57e9                           // 0x005600b8: addiu $a0, $a0, -0x57e9
    func_00558340();  // 558340                                 // 0x005600bc: jal 0x558340
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x005600c0: addiu $a1, $a1, 0x1c50
    goto label_0x5600e4;                                        // 0x005600c4: b 0x5600e4
    /* nop */                                                   // 0x005600c8: nop 
label_0x5600cc:
    func_00558460();  // 558460                                 // 0x005600cc: jal 0x558460
    *(uint8_t*)((sp) + 0x18) = v0;                              // 0x005600d0: sb $v0, 0x18($sp)
    func_005601a0();  // 5601a0                                 // 0x005600d4: jal 0x5601a0
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x005600d8: ld $a0, 0x18($sp)
    goto label_0x5600f0;                                        // 0x005600dc: b 0x5600f0
    ra = *(int64_t*)(sp);                                       // 0x005600e0: ld $ra, 0($sp)
label_0x5600e4:
    func_005603f0();  // 5603f0                                 // 0x005600e4: jal 0x5603f0
    /* nop */                                                   // 0x005600e8: nop 
label_0x5600ec:
    ra = *(int64_t*)(sp);                                       // 0x005600ec: ld $ra, 0($sp)
label_0x5600f0:
    return;                                                     // 0x005600f0: jr $ra
    sp = sp + 0x20;                                             // 0x005600f4: addiu $sp, $sp, 0x20
}