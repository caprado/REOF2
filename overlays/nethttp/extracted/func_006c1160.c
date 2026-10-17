void func_006c1160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006c1160: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c1164: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c1168: sd $s2, 0x20($sp)
    s3 = a1;                                                    // 0x006c116c: move $s3, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006c1170: sd $ra, 0x50($sp)
    s2 = a0;                                                    // 0x006c1174: move $s2, $a0
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c1178: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c117c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c1180: sd $s0, 0($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006c1184: lw $v0, 0($s2)
    v0 = ((unsigned)v0 < (unsigned)s3) ? 1 : 0;                 // 0x006c1188: sltu $v0, $v0, $s3
    if (v0 != 0) { v0 = *(int32_t*)((s2) + 0xc); goto label_0x6c119c; }  // 0x006c118c: bnezl $v0, 0x6c119c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1190: lw $v0, 0xc($s2)
    goto label_0x6c133c;                                        // 0x006c1194: b 0x6c133c
    v0 = 0;                                                     // 0x006c1198: move $v0, $zero
label_0x6c119c:
    v0 = v0 & 2;                                                // 0x006c119c: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x6c133c;                           // 0x006c11a0: beqz $v0, 0x6c133c
    v0 = 6;                                                     // 0x006c11a4: addiu $v0, $zero, 6
    a0 = *(int32_t*)((s2) + 8);                                 // 0x006c11a8: lw $a0, 8($s2)
    if (a0 != 0) goto label_0x6c11e0;                           // 0x006c11ac: bnez $a0, 0x6c11e0
    s0 = 0x28;                                                  // 0x006c11b0: addiu $s0, $zero, 0x28
    s4 = 0;                                                     // 0x006c11b4: move $s4, $zero
    s0 = lo = (uint64_t)s3 * s0; hi = high32;                   // 0x006c11b8: mult $s0, $s3, $s0
    func_006def58();  // 6def58                                 // 0x006c11bc: jal 0x6def58
    a0 = s0;                                                    // 0x006c11c0: move $a0, $s0
    s1 = v0;                                                    // 0x006c11c4: move $s1, $v0
    a2 = s0;                                                    // 0x006c11c8: move $a2, $s0
    a0 = s1;                                                    // 0x006c11cc: move $a0, $s1
    func_00107c70();  // 107c70                                 // 0x006c11d0: jal 0x107c70
    a1 = 0;                                                     // 0x006c11d4: move $a1, $zero
    goto label_0x6c1220;                                        // 0x006c11d8: b 0x6c1220
    /* nop */                                                   // 0x006c11dc: nop 
label_0x6c11e0:
    a2 = *(int32_t*)((s2) + 4);                                 // 0x006c11e0: lw $a2, 4($s2)
    lo = (uint64_t)s3 * s0; hi = high32;                        // 0x006c11e4: mult $s3, $s0
    a1 = lo;                                                    // 0x006c11e8: mflo $a1
    lo = (uint64_t)a2 * s0; hi = high32;                        // 0x006c11ec: mult $a2, $s0
    a2 = lo;                                                    // 0x006c11f0: mflo $a2
    func_006def80();  // 6def80                                 // 0x006c11f4: jal 0x6def80
    s4 = 1;                                                     // 0x006c11f8: addiu $s4, $zero, 1
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006c11fc: lw $a0, 4($s2)
    s1 = v0;                                                    // 0x006c1200: move $s1, $v0
    a1 = 0;                                                     // 0x006c1204: move $a1, $zero
    a2 = s3 - a0;                                               // 0x006c1208: subu $a2, $s3, $a0
    v0 = lo = (uint64_t)a0 * s0; hi = high32;                   // 0x006c120c: mult $v0, $a0, $s0
    lo = (uint64_t)a2 * s0; hi = high32;                        // 0x006c1210: mult $a2, $s0
    a2 = lo;                                                    // 0x006c1214: mflo $a2
    func_00107c70();  // 107c70                                 // 0x006c1218: jal 0x107c70
    a0 = v0 + s1;                                               // 0x006c121c: addu $a0, $v0, $s1
label_0x6c1220:
    if (s1 != 0) { a1 = *(int32_t*)((s2) + 8); goto label_0x6c1230; }  // 0x006c1220: bnezl $s1, 0x6c1230
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1224: lw $a1, 8($s2)
    goto label_0x6c133c;                                        // 0x006c1228: b 0x6c133c
    v0 = 5;                                                     // 0x006c122c: addiu $v0, $zero, 5
label_0x6c1230:
    if (a1 == s1) { *(uint32_t*)((s2) + 8) = s1; goto label_0x6c1334; }  // 0x006c1230: beql $a1, $s1, 0x6c1334
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1234: sw $s1, 8($s2)
    if (s4 == 0) goto label_0x6c1330;                           // 0x006c1238: beqz $s4, 0x6c1330
    v0 = 0x28;                                                  // 0x006c123c: addiu $v0, $zero, 0x28
    v1 = *(int32_t*)(s2);                                       // 0x006c1240: lw $v1, 0($s2)
    a2 = 0;                                                     // 0x006c1244: move $a2, $zero
    a0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x006c1248: mult $a0, $v1, $v0
    if (v1 == 0) goto label_0x6c1330;                           // 0x006c124c: beqz $v1, 0x6c1330
    t2 = a0 + a1;                                               // 0x006c1250: addu $t2, $a0, $a1
    t0 = 0xcccc << 16;                                          // 0x006c1254: lui $t0, 0xcccc
    t3 = 0x28;                                                  // 0x006c1258: addiu $t3, $zero, 0x28
    t0 = 0xcccccccd;  // t0 | 0xcccd                            // 0x006c125c: ori $t0, $t0, 0xcccd
    a3 = s1;                                                    // 0x006c1260: move $a3, $s1
    /* nop */                                                   // 0x006c1264: nop 
label_0x6c1268:
    v1 = *(int32_t*)((a3) + 0x18);                              // 0x006c1268: lw $v1, 0x18($a3)
    v0 = ((unsigned)v1 < (unsigned)a1) ? 1 : 0;                 // 0x006c126c: sltu $v0, $v1, $a1
    if (v0 != 0) goto label_0x6c12a0;                           // 0x006c1270: bnez $v0, 0x6c12a0
    t1 = 0x28;                                                  // 0x006c1274: addiu $t1, $zero, 0x28
    v0 = ((unsigned)t2 < (unsigned)v1) ? 1 : 0;                 // 0x006c1278: sltu $v0, $t2, $v1
    if (v0 != 0) goto label_0x6c12a4;                           // 0x006c127c: bnez $v0, 0x6c12a4
    v0 = lo = (uint64_t)a2 * t1; hi = high32;                   // 0x006c1280: mult $v0, $a2, $t1
    v0 = v1 - a1;                                               // 0x006c1284: subu $v0, $v1, $a1
    v0 = lo = (uint64_t)v0 * t0; hi = high32;                   // 0x006c1288: mult $v0, $v0, $t0
    v0 = v0 >> 3;                                               // 0x006c128c: sra $v0, $v0, 3
    a0 = lo = (uint64_t)v0 * t3; hi = high32;                   // 0x006c1290: mult $a0, $v0, $t3
    v1 = a0 + s1;                                               // 0x006c1294: addu $v1, $a0, $s1
    *(uint32_t*)((a3) + 0x18) = v1;                             // 0x006c1298: sw $v1, 0x18($a3)
    t1 = 0x28;                                                  // 0x006c129c: addiu $t1, $zero, 0x28
label_0x6c12a0:
    v0 = lo = (uint64_t)a2 * t1; hi = high32;                   // 0x006c12a0: mult $v0, $a2, $t1
label_0x6c12a4:
    a0 = v0 + s1;                                               // 0x006c12a4: addu $a0, $v0, $s1
    v1 = *(int32_t*)((a0) + 0x1c);                              // 0x006c12a8: lw $v1, 0x1c($a0)
    v0 = ((unsigned)v1 < (unsigned)a1) ? 1 : 0;                 // 0x006c12ac: sltu $v0, $v1, $a1
    if (v0 != 0) { t1 = 0x28; goto label_0x6c12e0; }            // 0x006c12b0: bnezl $v0, 0x6c12e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c12b4: addiu $t1, $zero, 0x28
    v0 = ((unsigned)t2 < (unsigned)v1) ? 1 : 0;                 // 0x006c12b8: sltu $v0, $t2, $v1
    if (v0 != 0) { t1 = 0x28; goto label_0x6c12e0; }            // 0x006c12bc: bnezl $v0, 0x6c12e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c12c0: addiu $t1, $zero, 0x28
    v0 = v1 - a1;                                               // 0x006c12c4: subu $v0, $v1, $a1
    v0 = lo = (uint64_t)v0 * t0; hi = high32;                   // 0x006c12c8: mult $v0, $v0, $t0
    v0 = v0 >> 3;                                               // 0x006c12cc: sra $v0, $v0, 3
    t4 = lo = (uint64_t)v0 * t1; hi = high32;                   // 0x006c12d0: mult $t4, $v0, $t1
    v1 = t4 + s1;                                               // 0x006c12d4: addu $v1, $t4, $s1
    *(uint32_t*)((a0) + 0x1c) = v1;                             // 0x006c12d8: sw $v1, 0x1c($a0)
    t1 = 0x28;                                                  // 0x006c12dc: addiu $t1, $zero, 0x28
label_0x6c12e0:
    v0 = lo = (uint64_t)a2 * t1; hi = high32;                   // 0x006c12e0: mult $v0, $a2, $t1
    a0 = v0 + s1;                                               // 0x006c12e4: addu $a0, $v0, $s1
    v1 = *(int32_t*)((a0) + 0x20);                              // 0x006c12e8: lw $v1, 0x20($a0)
    v0 = ((unsigned)v1 < (unsigned)a1) ? 1 : 0;                 // 0x006c12ec: sltu $v0, $v1, $a1
    if (v0 != 0) { v0 = *(int32_t*)(s2); goto label_0x6c1320; } // 0x006c12f0: bnezl $v0, 0x6c1320
    /* (delay slot executed only when the branch above is taken) */  // 0x006c12f4: lw $v0, 0($s2)
    v0 = ((unsigned)t2 < (unsigned)v1) ? 1 : 0;                 // 0x006c12f8: sltu $v0, $t2, $v1
    if (v0 != 0) { v0 = *(int32_t*)(s2); goto label_0x6c1320; } // 0x006c12fc: bnezl $v0, 0x6c1320
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1300: lw $v0, 0($s2)
    v0 = v1 - a1;                                               // 0x006c1304: subu $v0, $v1, $a1
    v0 = lo = (uint64_t)v0 * t0; hi = high32;                   // 0x006c1308: mult $v0, $v0, $t0
    v0 = v0 >> 3;                                               // 0x006c130c: sra $v0, $v0, 3
    t4 = lo = (uint64_t)v0 * t1; hi = high32;                   // 0x006c1310: mult $t4, $v0, $t1
    v1 = t4 + s1;                                               // 0x006c1314: addu $v1, $t4, $s1
    *(uint32_t*)((a0) + 0x20) = v1;                             // 0x006c1318: sw $v1, 0x20($a0)
    v0 = *(int32_t*)(s2);                                       // 0x006c131c: lw $v0, 0($s2)
label_0x6c1320:
    a2 = a2 + 1;                                                // 0x006c1320: addiu $a2, $a2, 1
    v0 = ((unsigned)a2 < (unsigned)v0) ? 1 : 0;                 // 0x006c1324: sltu $v0, $a2, $v0
    if (v0 != 0) goto label_0x6c1268;                           // 0x006c1328: bnez $v0, 0x6c1268
    a3 = a3 + 0x28;                                             // 0x006c132c: addiu $a3, $a3, 0x28
label_0x6c1330:
    *(uint32_t*)((s2) + 8) = s1;                                // 0x006c1330: sw $s1, 8($s2)
label_0x6c1334:
    v0 = 0;                                                     // 0x006c1334: move $v0, $zero
    *(uint32_t*)((s2) + 4) = s3;                                // 0x006c1338: sw $s3, 4($s2)
label_0x6c133c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006c133c: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c1340: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c1344: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c1348: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c134c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c1350: ld $s0, 0($sp)
    return;                                                     // 0x006c1354: jr $ra
    sp = sp + 0x60;                                             // 0x006c1358: addiu $sp, $sp, 0x60
}