void func_005480c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005480c0: addiu $sp, $sp, -0x10
    a0 = 4;                                                     // 0x005480c4: addiu $a0, $zero, 4
    *(uint64_t*)(sp) = ra;                                      // 0x005480c8: sd $ra, 0($sp)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005480cc: lw $v1, -0x607c($gp)
    *(uint8_t*)((v1) + 0x2118) = 0;                             // 0x005480d0: sb $zero, 0x2118($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005480d4: lw $v1, -0x607c($gp)
    a1 = *(uint8_t*)((v1) + 0xd2);                              // 0x005480d8: lbu $a1, 0xd2($v1)
    if (a1 == a0) goto label_0x548174;                          // 0x005480dc: beq $a1, $a0, 0x548174
    a0 = 1;                                                     // 0x005480e0: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x548174;                          // 0x005480e4: beq $a1, $a0, 0x548174
    /* nop */                                                   // 0x005480e8: nop 
    a0 = 3;                                                     // 0x005480ec: addiu $a0, $zero, 3
    if (a1 == a0) goto label_0x548108;                          // 0x005480f0: beq $a1, $a0, 0x548108
    /* nop */                                                   // 0x005480f4: nop 
    if (a1 == 0) goto label_0x548108;                           // 0x005480f8: beqz $a1, 0x548108
    /* nop */                                                   // 0x005480fc: nop 
    goto label_0x5481ec;                                        // 0x00548100: b 0x5481ec
    /* nop */                                                   // 0x00548104: nop 
label_0x548108:
    v0 = *(uint8_t*)((v1) + 0xd3);                              // 0x00548108: lbu $v0, 0xd3($v1)
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x0054810c: sltiu $at, $v0, 6
    if (at == 0) goto label_0x5481f4;                           // 0x00548110: beqz $at, 0x5481f4
    a0 = 0x57 << 16;                                            // 0x00548114: lui $a0, 0x57
    v0 = v0 << 2;                                               // 0x00548118: sll $v0, $v0, 2
    a0 = 0x0056be90;  // a0 + -0x4170                           // 0x0054811c: addiu $a0, $a0, -0x4170
    v0 = v0 + a0;                                               // 0x00548120: addu $v0, $v0, $a0
    v0 = *(int32_t*)(v0);                                       // 0x00548124: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00548128: jr $v0
    /* nop */                                                   // 0x0054812c: nop 
label_0x548130:
    goto label_0x5481f4;                                        // 0x00548130: b 0x5481f4
    *(uint8_t*)((v1) + 0xdb) = 0;                               // 0x00548134: sb $zero, 0xdb($v1)
label_0x548138:
    v0 = 1;                                                     // 0x00548138: addiu $v0, $zero, 1
    goto label_0x5481f4;                                        // 0x0054813c: b 0x5481f4
    *(uint8_t*)((v1) + 0xdb) = v0;                              // 0x00548140: sb $v0, 0xdb($v1)
label_0x548144:
    v0 = 2;                                                     // 0x00548144: addiu $v0, $zero, 2
    goto label_0x5481f4;                                        // 0x00548148: b 0x5481f4
    *(uint8_t*)((v1) + 0xdb) = v0;                              // 0x0054814c: sb $v0, 0xdb($v1)
label_0x548150:
    v0 = 3;                                                     // 0x00548150: addiu $v0, $zero, 3
    goto label_0x5481f4;                                        // 0x00548154: b 0x5481f4
    *(uint8_t*)((v1) + 0xdb) = v0;                              // 0x00548158: sb $v0, 0xdb($v1)
label_0x54815c:
    v0 = 4;                                                     // 0x0054815c: addiu $v0, $zero, 4
    goto label_0x5481f4;                                        // 0x00548160: b 0x5481f4
    *(uint8_t*)((v1) + 0xdb) = v0;                              // 0x00548164: sb $v0, 0xdb($v1)
label_0x548168:
    v0 = 5;                                                     // 0x00548168: addiu $v0, $zero, 5
    goto label_0x5481f4;                                        // 0x0054816c: b 0x5481f4
    *(uint8_t*)((v1) + 0xdb) = v0;                              // 0x00548170: sb $v0, 0xdb($v1)
label_0x548174:
    v0 = *(uint8_t*)((v1) + 0xd3);                              // 0x00548174: lbu $v0, 0xd3($v1)
    at = ((unsigned)v0 < (unsigned)7) ? 1 : 0;                  // 0x00548178: sltiu $at, $v0, 7
    if (at == 0) goto label_0x5481f4;                           // 0x0054817c: beqz $at, 0x5481f4
    a0 = 0x57 << 16;                                            // 0x00548180: lui $a0, 0x57
    v0 = v0 << 2;                                               // 0x00548184: sll $v0, $v0, 2
    a0 = 0x0056be70;  // a0 + -0x4190                           // 0x00548188: addiu $a0, $a0, -0x4190
    v0 = v0 + a0;                                               // 0x0054818c: addu $v0, $v0, $a0
    v0 = *(int32_t*)(v0);                                       // 0x00548190: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00548194: jr $v0
    /* nop */                                                   // 0x00548198: nop 
label_0x54819c:
    goto label_0x5481f4;                                        // 0x0054819c: b 0x5481f4
    *(uint8_t*)((v1) + 0xdb) = 0;                               // 0x005481a0: sb $zero, 0xdb($v1)
label_0x5481a4:
    v0 = 1;                                                     // 0x005481a4: addiu $v0, $zero, 1
    goto label_0x5481f4;                                        // 0x005481a8: b 0x5481f4
    *(uint8_t*)((v1) + 0xdb) = v0;                              // 0x005481ac: sb $v0, 0xdb($v1)
label_0x5481b0:
    v0 = 2;                                                     // 0x005481b0: addiu $v0, $zero, 2
    goto label_0x5481f4;                                        // 0x005481b4: b 0x5481f4
    *(uint8_t*)((v1) + 0xdb) = v0;                              // 0x005481b8: sb $v0, 0xdb($v1)
label_0x5481bc:
    v0 = 3;                                                     // 0x005481bc: addiu $v0, $zero, 3
    goto label_0x5481f4;                                        // 0x005481c0: b 0x5481f4
    *(uint8_t*)((v1) + 0xdb) = v0;                              // 0x005481c4: sb $v0, 0xdb($v1)
label_0x5481c8:
    v0 = 4;                                                     // 0x005481c8: addiu $v0, $zero, 4
    goto label_0x5481f4;                                        // 0x005481cc: b 0x5481f4
    *(uint8_t*)((v1) + 0xdb) = v0;                              // 0x005481d0: sb $v0, 0xdb($v1)
label_0x5481d4:
    v0 = 5;                                                     // 0x005481d4: addiu $v0, $zero, 5
    goto label_0x5481f4;                                        // 0x005481d8: b 0x5481f4
    *(uint8_t*)((v1) + 0xdb) = v0;                              // 0x005481dc: sb $v0, 0xdb($v1)
label_0x5481e0:
    v0 = 0xa;                                                   // 0x005481e0: addiu $v0, $zero, 0xa
    goto label_0x5481f4;                                        // 0x005481e4: b 0x5481f4
    *(uint8_t*)((v1) + 0xdb) = v0;                              // 0x005481e8: sb $v0, 0xdb($v1)
label_0x5481ec:
    goto label_0x548204;                                        // 0x005481ec: b 0x548204
    ra = *(int64_t*)(sp);                                       // 0x005481f0: ld $ra, 0($sp)
label_0x5481f4:
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005481f4: lw $v0, -0x607c($gp)
    func_00547f40();  // 547f40                                 // 0x005481f8: jal 0x547f40
    a0 = *(uint8_t*)((v0) + 0xdb);                              // 0x005481fc: lbu $a0, 0xdb($v0)
    ra = *(int64_t*)(sp);                                       // 0x00548200: ld $ra, 0($sp)
label_0x548204:
    return;                                                     // 0x00548204: jr $ra
    sp = sp + 0x10;                                             // 0x00548208: addiu $sp, $sp, 0x10
}