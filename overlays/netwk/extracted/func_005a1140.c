void func_005a1140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a1140: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a1144: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a1148: sq $s0, 0($sp)
    func_005a25a0();  // 5a25a0                                 // 0x005a114c: jal 0x5a25a0
    s0 = 5;                                                     // 0x005a1150: addiu $s0, $zero, 5
    v1 = 1;                                                     // 0x005a1154: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5a1180;                          // 0x005a1158: bne $v0, $v1, 0x5a1180
    /* nop */                                                   // 0x005a115c: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1160: lw $v1, -0x5ddc($gp)
    v0 = *(int8_t*)((v1) + 0x3a);                               // 0x005a1164: lb $v0, 0x3a($v1)
    if (v0 != 0) goto label_0x5a11a0;                           // 0x005a1168: bnez $v0, 0x5a11a0
    /* nop */                                                   // 0x005a116c: nop 
    func_005a1d60();  // 5a1d60                                 // 0x005a1170: jal 0x5a1d60
    /* nop */                                                   // 0x005a1174: nop 
    goto label_0x5a12e8;                                        // 0x005a1178: b 0x5a12e8
    a0 = s0;                                                    // 0x005a117c: move $a0, $s0
label_0x5a1180:
    func_005b7d50();  // 5b7d50                                 // 0x005a1180: jal 0x5b7d50
    /* nop */                                                   // 0x005a1184: nop 
    if (v0 == 0) goto label_0x5a12e4;                           // 0x005a1188: beqz $v0, 0x5a12e4
    /* nop */                                                   // 0x005a118c: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1190: lw $v1, -0x5ddc($gp)
    v0 = *(uint8_t*)((v1) + 0x160);                             // 0x005a1194: lbu $v0, 0x160($v1)
    if (v0 == 0) goto label_0x5a12e4;                           // 0x005a1198: beqz $v0, 0x5a12e4
    /* nop */                                                   // 0x005a119c: nop 
label_0x5a11a0:
    v0 = *(uint8_t*)((v1) + 0x33);                              // 0x005a11a0: lbu $v0, 0x33($v1)
    if (v0 != 0) goto label_0x5a1268;                           // 0x005a11a4: bnez $v0, 0x5a1268
    /* nop */                                                   // 0x005a11a8: nop 
    v0 = *(int8_t*)((v1) + 0x3a);                               // 0x005a11ac: lb $v0, 0x3a($v1)
    if (v0 == 0) goto label_0x5a11c8;                           // 0x005a11b0: beqz $v0, 0x5a11c8
    /* nop */                                                   // 0x005a11b4: nop 
    func_005b6c80();  // 5b6c80                                 // 0x005a11b8: jal 0x5b6c80
    /* nop */                                                   // 0x005a11bc: nop 
    goto label_0x5a12f4;                                        // 0x005a11c0: b 0x5a12f4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a11c4: ld $ra, 0x10($sp)
label_0x5a11c8:
    func_005b6ac0();  // 5b6ac0                                 // 0x005a11c8: jal 0x5b6ac0
    /* nop */                                                   // 0x005a11cc: nop 
    goto label_0x5a11e4;                                        // 0x005a11d0: b 0x5a11e4
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a11d4: lw $v0, -0x5ddc($gp)
label_0x5a11d8:
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a11d8: lw $v1, -0x5ddc($gp)
    *(uint32_t*)((v1) + 0x158) = v0;                            // 0x005a11dc: sw $v0, 0x158($v1)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a11e0: lw $v0, -0x5ddc($gp)
label_0x5a11e4:
    a0 = v0 + 0x460;                                            // 0x005a11e4: addiu $a0, $v0, 0x460
    func_00594d70();  // 594d70                                 // 0x005a11e8: jal 0x594d70
    a1 = v0 + 0x560;                                            // 0x005a11ec: addiu $a1, $v0, 0x560
    if (v0 != 0) goto label_0x5a11d8;                           // 0x005a11f0: bnez $v0, 0x5a11d8
    /* nop */                                                   // 0x005a11f4: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a11f8: lw $v1, -0x5ddc($gp)
    v0 = *(int32_t*)((v1) + 0x158);                             // 0x005a11fc: lw $v0, 0x158($v1)
    at = (v0 < 2) ? 1 : 0;                                      // 0x005a1200: slti $at, $v0, 2
    if (at != 0) goto label_0x5a123c;                           // 0x005a1204: bnez $at, 0x5a123c
    a0 = v1 + 0x460;                                            // 0x005a1208: addiu $a0, $v1, 0x460
    a0 = v1 + 0x460;                                            // 0x005a120c: addiu $a0, $v1, 0x460
    func_00594e60();  // 594e60                                 // 0x005a1210: jal 0x594e60
    a1 = v1 + 0x560;                                            // 0x005a1214: addiu $a1, $v1, 0x560
    func_005b6880();  // 5b6880                                 // 0x005a1218: jal 0x5b6880
    /* nop */                                                   // 0x005a121c: nop 
    func_005b6990();  // 5b6990                                 // 0x005a1220: jal 0x5b6990
    /* nop */                                                   // 0x005a1224: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1228: lw $v1, -0x5ddc($gp)
    func_005b7100();  // 5b7100                                 // 0x005a122c: jal 0x5b7100
    *(uint32_t*)((v1) + 0x158) = v0;                            // 0x005a1230: sw $v0, 0x158($v1)
    goto label_0x5a1260;                                        // 0x005a1234: b 0x5a1260
    s0 = 0;                                                     // 0x005a1238: move $s0, $zero
label_0x5a123c:
    func_00594ca0();  // 594ca0                                 // 0x005a123c: jal 0x594ca0
    a1 = v1 + 0x560;                                            // 0x005a1240: addiu $a1, $v1, 0x560
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1244: lw $v1, -0x5ddc($gp)
    func_005b6990();  // 5b6990                                 // 0x005a1248: jal 0x5b6990
    *(uint32_t*)((v1) + 0x154) = v0;                            // 0x005a124c: sw $v0, 0x154($v1)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1250: lw $v1, -0x5ddc($gp)
    func_005b7100();  // 5b7100                                 // 0x005a1254: jal 0x5b7100
    *(uint32_t*)((v1) + 0x158) = v0;                            // 0x005a1258: sw $v0, 0x158($v1)
    s0 = 0;                                                     // 0x005a125c: move $s0, $zero
label_0x5a1260:
    goto label_0x5a12e4;                                        // 0x005a1260: b 0x5a12e4
    /* nop */                                                   // 0x005a1264: nop 
label_0x5a1268:
    v0 = *(int8_t*)((v1) + 0x3a);                               // 0x005a1268: lb $v0, 0x3a($v1)
    if (v0 != 0) goto label_0x5a12e4;                           // 0x005a126c: bnez $v0, 0x5a12e4
    /* nop */                                                   // 0x005a1270: nop 
    v0 = *(int32_t*)((v1) + 0x158);                             // 0x005a1274: lw $v0, 0x158($v1)
    at = (v0 < 2) ? 1 : 0;                                      // 0x005a1278: slti $at, $v0, 2
    if (at != 0) goto label_0x5a12b8;                           // 0x005a127c: bnez $at, 0x5a12b8
    /* nop */                                                   // 0x005a1280: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1284: lw $v0, -0x5ddc($gp)
    a0 = v0 + 0x460;                                            // 0x005a1288: addiu $a0, $v0, 0x460
    func_00594e60();  // 594e60                                 // 0x005a128c: jal 0x594e60
    a1 = v0 + 0x560;                                            // 0x005a1290: addiu $a1, $v0, 0x560
    func_005b6880();  // 5b6880                                 // 0x005a1294: jal 0x5b6880
    /* nop */                                                   // 0x005a1298: nop 
    func_005b6990();  // 5b6990                                 // 0x005a129c: jal 0x5b6990
    /* nop */                                                   // 0x005a12a0: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a12a4: lw $v1, -0x5ddc($gp)
    func_005b7100();  // 5b7100                                 // 0x005a12a8: jal 0x5b7100
    *(uint32_t*)((v1) + 0x158) = v0;                            // 0x005a12ac: sw $v0, 0x158($v1)
    goto label_0x5a12e4;                                        // 0x005a12b0: b 0x5a12e4
    s0 = 0;                                                     // 0x005a12b4: move $s0, $zero
label_0x5a12b8:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a12b8: lw $v0, -0x5ddc($gp)
    a0 = v0 + 0x460;                                            // 0x005a12bc: addiu $a0, $v0, 0x460
    func_00594ca0();  // 594ca0                                 // 0x005a12c0: jal 0x594ca0
    a1 = v0 + 0x560;                                            // 0x005a12c4: addiu $a1, $v0, 0x560
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a12c8: lw $v1, -0x5ddc($gp)
    func_005b6990();  // 5b6990                                 // 0x005a12cc: jal 0x5b6990
    *(uint32_t*)((v1) + 0x154) = v0;                            // 0x005a12d0: sw $v0, 0x154($v1)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a12d4: lw $v1, -0x5ddc($gp)
    func_005b7100();  // 5b7100                                 // 0x005a12d8: jal 0x5b7100
    *(uint32_t*)((v1) + 0x158) = v0;                            // 0x005a12dc: sw $v0, 0x158($v1)
    s0 = 0;                                                     // 0x005a12e0: move $s0, $zero
label_0x5a12e4:
    a0 = s0;                                                    // 0x005a12e4: move $a0, $s0
label_0x5a12e8:
    func_001b8010();  // 1b8010                                 // 0x005a12e8: jal 0x1b8010
    /* nop */                                                   // 0x005a12ec: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a12f0: ld $ra, 0x10($sp)
label_0x5a12f4:
    s0 = *(vec128_t*)(sp);                                      // 0x005a12f4: lq $s0, 0($sp)
    return;                                                     // 0x005a12f8: jr $ra
    sp = sp + 0x20;                                             // 0x005a12fc: addiu $sp, $sp, 0x20
}