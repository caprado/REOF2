void func_00587330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587330: lw $a3, -0x5d74($gp)
    v1 = -0xa;                                                  // 0x00587334: addiu $v1, $zero, -0xa
    a2 = *(int8_t*)((a3) + 0x186);                              // 0x00587338: lb $a2, 0x186($a3)
    if (a2 != v1) goto label_0x587458;                          // 0x0058733c: bne $a2, $v1, 0x587458
    /* nop */                                                   // 0x00587340: nop 
    v1 = *(uint8_t*)((a3) + 0xf15);                             // 0x00587344: lbu $v1, 0xf15($a3)
    *(uint8_t*)((a0) + 0x47) = v1;                              // 0x00587348: sb $v1, 0x47($a0)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058734c: lw $v1, -0x5d74($gp)
    v1 = *(uint8_t*)((v1) + 0xf14);                             // 0x00587350: lbu $v1, 0xf14($v1)
    *(uint8_t*)((a0) + 0x48) = v1;                              // 0x00587354: sb $v1, 0x48($a0)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587358: lw $v1, -0x5d74($gp)
    v1 = *(uint16_t*)((v1) + 0xf10);                            // 0x0058735c: lhu $v1, 0xf10($v1)
    *(uint16_t*)((a0) + 0x1c) = v1;                             // 0x00587360: sh $v1, 0x1c($a0)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587364: lw $v1, -0x5d74($gp)
    v1 = *(uint16_t*)((v1) + 0xf10);                            // 0x00587368: lhu $v1, 0xf10($v1)
    *(uint16_t*)((a0) + 0x26) = v1;                             // 0x0058736c: sh $v1, 0x26($a0)
    t0 = *(uint8_t*)((a0) + 0x48);                              // 0x00587370: lbu $t0, 0x48($a0)
    if (t0 == 0) goto label_0x58738c;                           // 0x00587374: beqz $t0, 0x58738c
    /* nop */                                                   // 0x00587378: nop 
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058737c: lw $v1, -0x5d74($gp)
    a3 = *(uint16_t*)((v1) + 0xf12);                            // 0x00587380: lhu $a3, 0xf12($v1)
    if (a3 != 0) goto label_0x58739c;                           // 0x00587384: bnez $a3, 0x58739c
    /* nop */                                                   // 0x00587388: nop 
label_0x58738c:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058738c: lw $v1, -0x5d74($gp)
    v1 = *(uint16_t*)((v1) + 0xf12);                            // 0x00587390: lhu $v1, 0xf12($v1)
    goto label_0x5873e0;                                        // 0x00587394: b 0x5873e0
    *(uint16_t*)((a0) + 0x1e) = v1;                             // 0x00587398: sh $v1, 0x1e($a0)
label_0x58739c:
    a1 = *(uint16_t*)((a0) + 0x30);                             // 0x0058739c: lhu $a1, 0x30($a0)
    v1 = t0 + -1;                                               // 0x005873a0: addiu $v1, $t0, -1
    a2 = *(uint16_t*)((a0) + 0x32);                             // 0x005873a4: lhu $a2, 0x32($a0)
    a1 = a1 << 1;                                               // 0x005873a8: sll $a1, $a1, 1
    a1 = a2 + a1;                                               // 0x005873ac: addu $a1, $a2, $a1
    v1 = lo = (uint64_t)v1 * a1; hi = high32;                   // 0x005873b0: mult $v1, $v1, $a1
    at = (a3 < v1) ? 1 : 0;                                     // 0x005873b4: slt $at, $a3, $v1
    if (at == 0) goto label_0x5873c8;                           // 0x005873b8: beqz $at, 0x5873c8
    /* nop */                                                   // 0x005873bc: nop 
    goto label_0x5873e0;                                        // 0x005873c0: b 0x5873e0
    *(uint16_t*)((a0) + 0x1e) = 0;                              // 0x005873c4: sh $zero, 0x1e($a0)
label_0x5873c8:
    v1 = a3 - v1;                                               // 0x005873c8: subu $v1, $a3, $v1
    lo = v1 / t0; hi = v1 % t0;                                 // 0x005873cc: div $zero, $v1, $t0
    /* nop */                                                   // 0x005873d0: nop 
    /* nop */                                                   // 0x005873d4: nop 
    v1 = lo;                                                    // 0x005873d8: mflo $v1
    *(uint16_t*)((a0) + 0x1e) = v1;                             // 0x005873dc: sh $v1, 0x1e($a0)
label_0x5873e0:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005873e0: lw $v1, -0x5d74($gp)
    v1 = *(uint16_t*)((v1) + 0xf10);                            // 0x005873e4: lhu $v1, 0xf10($v1)
    if (v1 == 0) goto label_0x5873fc;                           // 0x005873e8: beqz $v1, 0x5873fc
    /* nop */                                                   // 0x005873ec: nop 
    v1 = *(uint8_t*)((a0) + 0x46);                              // 0x005873f0: lbu $v1, 0x46($a0)
    v1 = v1 | 5;                                                // 0x005873f4: ori $v1, $v1, 5
    *(uint8_t*)((a0) + 0x46) = v1;                              // 0x005873f8: sb $v1, 0x46($a0)
label_0x5873fc:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005873fc: lw $v1, -0x5d74($gp)
    v1 = *(uint16_t*)((v1) + 0xf12);                            // 0x00587400: lhu $v1, 0xf12($v1)
    if (v1 == 0) goto label_0x587418;                           // 0x00587404: beqz $v1, 0x587418
    /* nop */                                                   // 0x00587408: nop 
    v1 = *(uint8_t*)((a0) + 0x46);                              // 0x0058740c: lbu $v1, 0x46($a0)
    v1 = v1 | 2;                                                // 0x00587410: ori $v1, $v1, 2
    *(uint8_t*)((a0) + 0x46) = v1;                              // 0x00587414: sb $v1, 0x46($a0)
label_0x587418:
    v1 = *(uint8_t*)((a0) + 0x47);                              // 0x00587418: lbu $v1, 0x47($a0)
    if (v1 == 0) goto label_0x58747c;                           // 0x0058741c: beqz $v1, 0x58747c
    /* nop */                                                   // 0x00587420: nop 
    a2 = *(uint16_t*)((a0) + 0x30);                             // 0x00587424: lhu $a2, 0x30($a0)
    a1 = v1 & 0xff;                                             // 0x00587428: andi $a1, $v1, 0xff
    a3 = *(uint16_t*)((a0) + 0x32);                             // 0x0058742c: lhu $a3, 0x32($a0)
    v1 = *(uint16_t*)((a0) + 0x1c);                             // 0x00587430: lhu $v1, 0x1c($a0)
    a2 = a2 << 1;                                               // 0x00587434: sll $a2, $a2, 1
    a2 = a3 + a2;                                               // 0x00587438: addu $a2, $a3, $a2
    a1 = lo = (uint64_t)a1 * a2; hi = high32;                   // 0x0058743c: mult $a1, $a1, $a2
    a1 = a1 & 0xffff;                                           // 0x00587440: andi $a1, $a1, 0xffff
    at = (v1 < a1) ? 1 : 0;                                     // 0x00587444: slt $at, $v1, $a1
    if (at == 0) goto label_0x58747c;                           // 0x00587448: beqz $at, 0x58747c
    /* nop */                                                   // 0x0058744c: nop 
    goto label_0x58747c;                                        // 0x00587450: b 0x58747c
    *(uint16_t*)((a0) + 0x1c) = a1;                             // 0x00587454: sh $a1, 0x1c($a0)
label_0x587458:
    a2 = *(uint16_t*)((a1) + 0x1e);                             // 0x00587458: lhu $a2, 0x1e($a1)
    v1 = *(uint16_t*)((a0) + 0x1e);                             // 0x0058745c: lhu $v1, 0x1e($a0)
    a1 = *(uint16_t*)((a0) + 0x30);                             // 0x00587460: lhu $a1, 0x30($a0)
    a1 = a1 << 1;                                               // 0x00587464: sll $a1, $a1, 1
    a1 = a2 - a1;                                               // 0x00587468: subu $a1, $a2, $a1
    at = (v1 < a1) ? 1 : 0;                                     // 0x0058746c: slt $at, $v1, $a1
    if (at == 0) goto label_0x58747c;                           // 0x00587470: beqz $at, 0x58747c
    /* nop */                                                   // 0x00587474: nop 
    *(uint16_t*)((a0) + 0x1e) = a1;                             // 0x00587478: sh $a1, 0x1e($a0)
label_0x58747c:
    return;                                                     // 0x0058747c: jr $ra
}