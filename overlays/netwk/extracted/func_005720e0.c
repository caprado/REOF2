void func_005720e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005720e0: lw $v1, -0x5d94($gp)
    a2 = v1 + 0x10;                                             // 0x005720e4: addiu $a2, $v1, 0x10
    v1 = *(int32_t*)((v1) + 0x10);                              // 0x005720e8: lw $v1, 0x10($v1)
    at = (v1 < a1) ? 1 : 0;                                     // 0x005720ec: slt $at, $v1, $a1
    if (at == 0) goto label_0x572138;                           // 0x005720f0: beqz $at, 0x572138
    /* nop */                                                   // 0x005720f4: nop 
    *(uint32_t*)(a2) = a1;                                      // 0x005720f8: sw $a1, 0($a2)
    v1 = 2 << 16;                                               // 0x005720fc: lui $v1, 2
    a2 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00572100: lw $a2, -0x5d94($gp)
    v1 = 0x00020490;  // v1 | 0x490                             // 0x00572104: ori $v1, $v1, 0x490
    a1 = *(int32_t*)((a2) + 0x10);                              // 0x00572108: lw $a1, 0x10($a2)
    lo = v1 / a1; hi = v1 % a1;                                 // 0x0057210c: div $zero, $v1, $a1
    /* nop */                                                   // 0x00572110: nop 
    /* nop */                                                   // 0x00572114: nop 
    v1 = lo;                                                    // 0x00572118: mflo $v1
    *(uint16_t*)((a2) + 0x22) = v1;                             // 0x0057211c: sh $v1, 0x22($a2)
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00572120: lw $a1, -0x5d94($gp)
    v1 = *(int32_t*)((a1) + 0x10);                              // 0x00572124: lw $v1, 0x10($a1)
    at = (v1 < 0x17d) ? 1 : 0;                                  // 0x00572128: slti $at, $v1, 0x17d
    if (at != 0) goto label_0x572138;                           // 0x0057212c: bnez $at, 0x572138
    v1 = 1;                                                     // 0x00572130: addiu $v1, $zero, 1
    *(uint8_t*)((a1) + 0x2a) = v1;                              // 0x00572134: sb $v1, 0x2a($a1)
label_0x572138:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00572138: lw $v1, -0x5d94($gp)
    a1 = v1 + 0xc;                                              // 0x0057213c: addiu $a1, $v1, 0xc
    v1 = *(int32_t*)((v1) + 0xc);                               // 0x00572140: lw $v1, 0xc($v1)
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x00572144: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x572190;                           // 0x00572148: bnez $v1, 0x572190
    /* nop */                                                   // 0x0057214c: nop 
    *(uint32_t*)(a1) = a0;                                      // 0x00572150: sw $a0, 0($a1)
    v1 = 4 << 16;                                               // 0x00572154: lui $v1, 4
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00572158: lw $a1, -0x5d94($gp)
    v1 = 0x0004eb40;  // v1 | 0xeb40                            // 0x0057215c: ori $v1, $v1, 0xeb40
    a0 = *(int32_t*)((a1) + 0xc);                               // 0x00572160: lw $a0, 0xc($a1)
    lo = v1 / a0; hi = v1 % a0;                                 // 0x00572164: div $zero, $v1, $a0
    /* nop */                                                   // 0x00572168: nop 
    /* nop */                                                   // 0x0057216c: nop 
    v1 = lo;                                                    // 0x00572170: mflo $v1
    *(uint16_t*)((a1) + 0x26) = v1;                             // 0x00572174: sh $v1, 0x26($a1)
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00572178: lw $a0, -0x5d94($gp)
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x0057217c: lw $v1, 0xc($a0)
    at = (v1 < 0x249) ? 1 : 0;                                  // 0x00572180: slti $at, $v1, 0x249
    if (at != 0) goto label_0x572190;                           // 0x00572184: bnez $at, 0x572190
    v1 = 1;                                                     // 0x00572188: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 0x2b) = v1;                              // 0x0057218c: sb $v1, 0x2b($a0)
label_0x572190:
    return;                                                     // 0x00572190: jr $ra
}