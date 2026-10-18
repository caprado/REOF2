/** @category game/state @status complete @author caprado */
void func_003527b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x003527b0: addiu $sp, $sp, -0x10
    a0 = 0x49 << 16;                                            // 0x003527b4: lui $a0, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x003527b8: sd $ra, 0($sp)
    at = 0x31 << 16;                                            // 0x003527bc: lui $at, 0x31
    t1 = g_0030a534;  // Global at 0x0030a534                   // 0x003527c0: lbu $t1, -0x5acc($at)
    a1 = 0x31 << 16;                                            // 0x003527c4: lui $a1, 0x31
    a0 = 0x00490110;  // a0 + 0x110                             // 0x003527c8: addiu $a0, $a0, 0x110
    a1 = 0x0030a754;  // a1 + -0x58ac                           // 0x003527cc: addiu $a1, $a1, -0x58ac
    a2 = 0x80;                                                  // 0x003527d0: addiu $a2, $zero, 0x80
    at = 0x31 << 16;                                            // 0x003527d4: lui $at, 0x31
    t0 = g_0030a535;  // Global at 0x0030a535                   // 0x003527d8: lbu $t0, -0x5acb($at)
    at = 0x31 << 16;                                            // 0x003527dc: lui $at, 0x31
    a3 = g_0030a536;  // Global at 0x0030a536                   // 0x003527e0: lhu $a3, -0x5aca($at)
    at = 0x31 << 16;                                            // 0x003527e4: lui $at, 0x31
    g_0024adb0 = a3;  // Global at 0x0024adb0 (gp-0x6340)       // 0x003527e8: sh $a3, -0x6340($gp)
    v1 = g_0030a538;  // Global at 0x0030a538                   // 0x003527ec: lhu $v1, -0x5ac8($at)
    at = 0x31 << 16;                                            // 0x003527f0: lui $at, 0x31
    g_0024ad30 = v1;  // Global at 0x0024ad30 (gp-0x63c0)       // 0x003527f4: sb $v1, -0x63c0($gp)
    v0 = g_0030c328;  // Global at 0x0030c328                   // 0x003527f8: lhu $v0, -0x3cd8($at)
    at = 0x31 << 16;                                            // 0x003527fc: lui $at, 0x31
    g_003137ba = t1;  // Global at 0x003137ba                   // 0x00352800: sh $t1, 0x37ba($at)
    at = 0x49 << 16;                                            // 0x00352804: lui $at, 0x49
    g_0049135a = t0;  // Global at 0x0049135a                   // 0x00352808: sb $t0, 0x135a($at)
    at = 0x31 << 16;                                            // 0x0035280c: lui $at, 0x31
    func_00107ab8();  // 107ab8                                 // 0x00352810: jal 0x107ab8
    g_003137bc = v0;  // Global at 0x003137bc                   // 0x00352814: sh $v0, 0x37bc($at)
    at = 0x31 << 16;                                            // 0x00352818: lui $at, 0x31
    t0 = 0x49 << 16;                                            // 0x0035281c: lui $t0, 0x49
    t1 = g_003137bc;  // Global at 0x003137bc                   // 0x00352820: lhu $t1, 0x37bc($at)
    t0 = 0x00490110;  // t0 + 0x110                             // 0x00352824: addiu $t0, $t0, 0x110
    a0 = 0x49 << 16;                                            // 0x00352828: lui $a0, 0x49
    a1 = 0x31 << 16;                                            // 0x0035282c: lui $a1, 0x31
    a0 = 0x0048fe70;  // a0 + -0x190                            // 0x00352830: addiu $a0, $a0, -0x190
    a1 = 0x0030a53c;  // a1 + -0x5ac4                           // 0x00352834: addiu $a1, $a1, -0x5ac4
    a2 = 0xc0;                                                  // 0x00352838: addiu $a2, $zero, 0xc0
    at = 0x31 << 16;                                            // 0x0035283c: lui $at, 0x31
    t0 = t0 + t1;                                               // 0x00352840: addu $t0, $t0, $t1
    a3 = g_0030a530;  // Global at 0x0030a530                   // 0x00352844: lw $a3, -0x5ad0($at)
    t0 = *(uint8_t*)(t0);                                       // 0x00352848: lbu $t0, 0($t0)
    at = 0x31 << 16;                                            // 0x0035284c: lui $at, 0x31
    v1 = g_0030a53a;  // Global at 0x0030a53a                   // 0x00352850: lbu $v1, -0x5ac6($at)
    at = 0x31 << 16;                                            // 0x00352854: lui $at, 0x31
    v0 = g_0030a53b;  // Global at 0x0030a53b                   // 0x00352858: lbu $v0, -0x5ac5($at)
    at = 0x31 << 16;                                            // 0x0035285c: lui $at, 0x31
    g_003137be = t0;  // Global at 0x003137be                   // 0x00352860: sh $t0, 0x37be($at)
    at = 0x49 << 16;                                            // 0x00352864: lui $at, 0x49
    g_004912b8 = a3;  // Global at 0x004912b8                   // 0x00352868: sw $a3, 0x12b8($at)
    at = 0x49 << 16;                                            // 0x0035286c: lui $at, 0x49
    g_00491366 = v1;  // Global at 0x00491366                   // 0x00352870: sb $v1, 0x1366($at)
    at = 0x49 << 16;                                            // 0x00352874: lui $at, 0x49
    g_0049135f = v0;  // Global at 0x0049135f                   // 0x00352878: sb $v0, 0x135f($at)
    at = 0x49 << 16;                                            // 0x0035287c: lui $at, 0x49
    v0 = g_0049135f;  // Global at 0x0049135f                   // 0x00352880: lbu $v0, 0x135f($at)
    func_00107ab8();  // 107ab8                                 // 0x00352884: jal 0x107ab8
    g_0024afcc = v0;  // Global at 0x0024afcc (gp-0x6124)       // 0x00352888: sw $v0, -0x6124($gp)
    a0 = 0x49 << 16;                                            // 0x0035288c: lui $a0, 0x49
    a1 = 0x31 << 16;                                            // 0x00352890: lui $a1, 0x31
    a0 = 0x0048ff30;  // a0 + -0xd0                             // 0x00352894: addiu $a0, $a0, -0xd0
    a1 = 0x0030a5fc;  // a1 + -0x5a04                           // 0x00352898: addiu $a1, $a1, -0x5a04
    func_00107ab8();  // 107ab8                                 // 0x0035289c: jal 0x107ab8
    a2 = 0xc0;                                                  // 0x003528a0: addiu $a2, $zero, 0xc0
    a0 = 0x49 << 16;                                            // 0x003528a4: lui $a0, 0x49
    a1 = 0x31 << 16;                                            // 0x003528a8: lui $a1, 0x31
    a0 = 0x0048fff0;  // a0 + -0x10                             // 0x003528ac: addiu $a0, $a0, -0x10
    a1 = 0x0030a6bc;  // a1 + -0x5944                           // 0x003528b0: addiu $a1, $a1, -0x5944
    func_00107ab8();  // 107ab8                                 // 0x003528b4: jal 0x107ab8
    a2 = 0x40;                                                  // 0x003528b8: addiu $a2, $zero, 0x40
    a0 = 0x49 << 16;                                            // 0x003528bc: lui $a0, 0x49
    a1 = 0x31 << 16;                                            // 0x003528c0: lui $a1, 0x31
    a0 = 0x00490030;  // a0 + 0x30                              // 0x003528c4: addiu $a0, $a0, 0x30
    a1 = 0x0030a6fc;  // a1 + -0x5904                           // 0x003528c8: addiu $a1, $a1, -0x5904
    func_00107ab8();  // 107ab8                                 // 0x003528cc: jal 0x107ab8
    a2 = 0x40;                                                  // 0x003528d0: addiu $a2, $zero, 0x40
    a1 = 0x48 << 16;                                            // 0x003528d4: lui $a1, 0x48
    a0 = 0x31 << 16;                                            // 0x003528d8: lui $a0, 0x31
    a1 = 0x0047bd30;  // a1 + -0x42d0                           // 0x003528dc: addiu $a1, $a1, -0x42d0
    a0 = 0x0030c314;  // a0 + -0x3cec                           // 0x003528e0: addiu $a0, $a0, -0x3cec
    a2 = 0;                                                     // 0x003528e4: move $a2, $zero
    a3 = 0x140 << 16;                                           // 0x003528e8: lui $a3, 0x140
    v1 = 1;                                                     // 0x003528ec: addiu $v1, $zero, 1
    t2 = 0x01400dfb;  // a3 | 0xdfb                             // 0x003528f0: ori $t2, $a3, 0xdfb
    a3 = 0x40 << 16;                                            // 0x003528f4: lui $a3, 0x40
    t3 = 0x00400003;  // a3 | 3                                 // 0x003528f8: ori $t3, $a3, 3
label_0x3528fc:
    if (a2 != 0) goto label_0x35290c;                           // 0x003528fc: bnez $a2, 0x35290c
    /* nop */                                                   // 0x00352900: nop 
    goto label_0x352910;                                        // 0x00352904: b 0x352910
    *(uint8_t*)((a1) + 0xbb4) = 0;                              // 0x00352908: sb $zero, 0xbb4($a1)
label_0x35290c:
    *(uint8_t*)((a1) + 0xbb4) = v1;                             // 0x0035290c: sb $v1, 0xbb4($a1)
label_0x352910:
    a3 = *(uint16_t*)((a0) + 0x14);                             // 0x00352910: lhu $a3, 0x14($a0)
    *(uint16_t*)((a1) + 0x1e2) = a3;                            // 0x00352914: sh $a3, 0x1e2($a1)
    a3 = *(uint8_t*)((a0) + 0x18);                              // 0x00352918: lbu $a3, 0x18($a0)
    *(uint8_t*)((a1) + 0xbb0) = a3;                             // 0x0035291c: sb $a3, 0xbb0($a1)
    a3 = *(uint8_t*)((a0) + 0x1c);                              // 0x00352920: lbu $a3, 0x1c($a0)
    *(uint8_t*)((a1) + 0xbd0) = a3;                             // 0x00352924: sb $a3, 0xbd0($a1)
    a3 = *(uint16_t*)((a0) + 0x1a);                             // 0x00352928: lhu $a3, 0x1a($a0)
    if (a2 != 0) goto label_0x35294c;                           // 0x0035292c: bnez $a2, 0x35294c
    *(uint16_t*)((a1) + 0xbc8) = a3;                            // 0x00352930: sh $a3, 0xbc8($a1)
    t0 = *(int32_t*)((a0) + 0x20);                              // 0x00352934: lw $t0, 0x20($a0)
    a3 = *(int32_t*)((a1) + 0xbb8);                             // 0x00352938: lw $a3, 0xbb8($a1)
    t0 = t0 & t3;                                               // 0x0035293c: and $t0, $t0, $t3
    a3 = a3 | t0;                                               // 0x00352940: or $a3, $a3, $t0
    goto label_0x352960;                                        // 0x00352944: b 0x352960
    *(uint32_t*)((a1) + 0xbb8) = a3;                            // 0x00352948: sw $a3, 0xbb8($a1)
label_0x35294c:
    t0 = *(int32_t*)((a0) + 0x20);                              // 0x0035294c: lw $t0, 0x20($a0)
    a3 = *(int32_t*)((a1) + 0xbb8);                             // 0x00352950: lw $a3, 0xbb8($a1)
    t0 = t0 & t2;                                               // 0x00352954: and $t0, $t0, $t2
    a3 = a3 | t0;                                               // 0x00352958: or $a3, $a3, $t0
    *(uint32_t*)((a1) + 0xbb8) = a3;                            // 0x0035295c: sw $a3, 0xbb8($a1)
label_0x352960:
    t1 = *(int32_t*)((a0) + 0x24);                              // 0x00352960: lw $t1, 0x24($a0)
    a2 = a2 + 1;                                                // 0x00352964: addiu $a2, $a2, 1
    t0 = *(int32_t*)((a1) + 0xbbc);                             // 0x00352968: lw $t0, 0xbbc($a1)
    a3 = (a2 < 3) ? 1 : 0;                                      // 0x0035296c: slti $a3, $a2, 3
    t1 = t1 & 0x1038;                                           // 0x00352970: andi $t1, $t1, 0x1038
    a0 = a0 + 0x10c;                                            // 0x00352974: addiu $a0, $a0, 0x10c
    t0 = t0 | t1;                                               // 0x00352978: or $t0, $t0, $t1
    *(uint32_t*)((a1) + 0xbbc) = t0;                            // 0x0035297c: sw $t0, 0xbbc($a1)
    if (a3 != 0) goto label_0x3528fc;                           // 0x00352980: bnez $a3, 0x3528fc
    a1 = a1 + 0x1100;                                           // 0x00352984: addiu $a1, $a1, 0x1100
    ra = *(int64_t*)(sp);                                       // 0x00352988: ld $ra, 0($sp)
    return;                                                     // 0x0035298c: jr $ra
    sp = sp + 0x10;                                             // 0x00352990: addiu $sp, $sp, 0x10
}