void func_006bb4c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006bb4c0: addiu $sp, $sp, -0x10
    at = 0x77 << 16;                                            // 0x006bb4c4: lui $at, 0x77
    *(uint64_t*)(sp) = ra;                                      // 0x006bb4c8: sd $ra, 0($sp)
    a1 = a0;                                                    // 0x006bb4cc: move $a1, $a0
    v1 = g_0076a6c0;  // Global at 0x0076a6c0                   // 0x006bb4d0: lw $v1, -0x5940($at)
    if (v1 != 0) goto label_0x6bb4e4;                           // 0x006bb4d4: bnez $v1, 0x6bb4e4
    a3 = 0;                                                     // 0x006bb4d8: move $a3, $zero
    goto label_0x6bb544;                                        // 0x006bb4dc: b 0x6bb544
    *(uint8_t*)(a1) = 0;                                        // 0x006bb4e0: sb $zero, 0($a1)
label_0x6bb4e4:
    at = 0x77 << 16;                                            // 0x006bb4e4: lui $at, 0x77
    a2 = g_0076a700;  // Global at 0x0076a700                   // 0x006bb4e8: lw $a2, -0x5900($at)
    at = 0x31 << 16;                                            // 0x006bb4ec: lui $at, 0x31
    v1 = *(int32_t*)((a2) + 8);                                 // 0x006bb4f0: lw $v1, 8($a2)
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x006bb4f4: lbu $a0, 0x37bc($at)
    goto label_0x6bb510;                                        // 0x006bb4f8: b 0x6bb510
    a2 = a2 + v1;                                               // 0x006bb4fc: addu $a2, $a2, $v1
label_0x6bb500:
    a3 = a3 + 1;                                                // 0x006bb500: addiu $a3, $a3, 1
    at = (a3 < 0x7f) ? 1 : 0;                                   // 0x006bb504: slti $at, $a3, 0x7f
    if (at == 0) goto label_0x6bb544;                           // 0x006bb508: beqz $at, 0x6bb544
    a2 = a2 + 0x58;                                             // 0x006bb50c: addiu $a2, $a2, 0x58
label_0x6bb510:
    v1 = *(uint8_t*)((a2) + 1);                                 // 0x006bb510: lbu $v1, 1($a2)
    if (v1 != a0) goto label_0x6bb500;                          // 0x006bb514: bne $v1, $a0, 0x6bb500
    /* nop */                                                   // 0x006bb518: nop 
    at = 0x31 << 16;                                            // 0x006bb51c: lui $at, 0x31
    v0 = g_003137dd;  // Global at 0x003137dd                   // 0x006bb520: lbu $v0, 0x37dd($at)
    if (v0 != 0) goto label_0x6bb53c;                           // 0x006bb524: bnez $v0, 0x6bb53c
    a0 = a2 + 0x28;                                             // 0x006bb528: addiu $a0, $a2, 0x28
    func_001c15a0();  // 1c15a0                                 // 0x006bb52c: jal 0x1c15a0
    a0 = a2 + 8;                                                // 0x006bb530: addiu $a0, $a2, 8
    goto label_0x6bb548;                                        // 0x006bb534: b 0x6bb548
    ra = *(int64_t*)(sp);                                       // 0x006bb538: ld $ra, 0($sp)
label_0x6bb53c:
    func_001c15a0();  // 1c15a0                                 // 0x006bb53c: jal 0x1c15a0
    /* nop */                                                   // 0x006bb540: nop 
label_0x6bb544:
    ra = *(int64_t*)(sp);                                       // 0x006bb544: ld $ra, 0($sp)
label_0x6bb548:
    return;                                                     // 0x006bb548: jr $ra
    sp = sp + 0x10;                                             // 0x006bb54c: addiu $sp, $sp, 0x10
}