void func_006c1228() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c1228: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006c122c: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x006c1230: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c1234: sd $s2, 0x20($sp)
    s2 = t0;                                                    // 0x006c1238: move $s2, $t0
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006c123c: sd $s3, 0x28($sp)
    s3 = t1;                                                    // 0x006c1240: move $s3, $t1
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006c1244: sd $s4, 0x30($sp)
    s4 = t2;                                                    // 0x006c1248: move $s4, $t2
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x006c124c: sd $s5, 0x38($sp)
    s5 = a0;                                                    // 0x006c1250: move $s5, $a0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c1254: sd $s0, 0x10($sp)
    a0 = a2;                                                    // 0x006c1258: move $a0, $a2
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x006c125c: sd $s6, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006c1260: sd $ra, 0x48($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006c1264: lw $v0, 0($s2)
    s6 = *(int32_t*)(a3);                                       // 0x006c1268: lw $s6, 0($a3)
    goto label_0x6c12b0;                                        // 0x006c126c: b 0x6c12b0
    *(uint32_t*)(a3) = v0;                                      // 0x006c1270: sw $v0, 0($a3)
    /* nop */                                                   // 0x006c1274: nop 
label_0x6c1278:
    v1 = *(int32_t*)(sp);                                       // 0x006c1278: lw $v1, 0($sp)
    v0 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x006c127c: mult $v0, $v0, $v1
label_0x6c1280:
    *(uint32_t*)(s2) = v0;                                      // 0x006c1280: sw $v0, 0($s2)
    a1 = s3;                                                    // 0x006c1284: move $a1, $s3
    func_006bd118();  // 6bd118                                 // 0x006c1288: jal 0x6bd118
    a0 = s4;                                                    // 0x006c128c: move $a0, $s4
    a0 = s5;                                                    // 0x006c1290: move $a0, $s5
    s0 = v0;                                                    // 0x006c1294: move $s0, $v0
    if (s0 != 0) goto label_0x6c1310;                           // 0x006c1298: bnez $s0, 0x6c1310
    a1 = s4;                                                    // 0x006c129c: move $a1, $s4
    func_006bd118();  // 6bd118                                 // 0x006c12a0: jal 0x6bd118
    /* nop */                                                   // 0x006c12a4: nop 
    goto label_0x6c1310;                                        // 0x006c12a8: b 0x6c1310
    s0 = v0;                                                    // 0x006c12ac: move $s0, $v0
label_0x6c12b0:
    a1 = s4;                                                    // 0x006c12b0: move $a1, $s4
    func_006bfa88();  // 6bfa88                                 // 0x006c12b4: jal 0x6bfa88
    a2 = s1;                                                    // 0x006c12b8: move $a2, $s1
    s0 = v0;                                                    // 0x006c12bc: move $s0, $v0
    if (s0 != 0) goto label_0x6c1314;                           // 0x006c12c0: bnez $s0, 0x6c1314
    v0 = s0;                                                    // 0x006c12c4: move $v0, $s0
    v0 = *(int32_t*)(s2);                                       // 0x006c12c8: lw $v0, 0($s2)
    if (v0 == s6) goto label_0x6c12f8;                          // 0x006c12cc: beq $v0, $s6, 0x6c12f8
    a1 = s1;                                                    // 0x006c12d0: move $a1, $s1
    a0 = s3;                                                    // 0x006c12d4: move $a0, $s3
    func_006bd218();  // 6bd218                                 // 0x006c12d8: jal 0x6bd218
    a2 = s5;                                                    // 0x006c12dc: move $a2, $s5
    s0 = v0;                                                    // 0x006c12e0: move $s0, $v0
    if (s0 != 0) { v0 = s0; goto label_0x6c1314; }              // 0x006c12e4: bnezl $s0, 0x6c1314
    /* (delay slot executed only when the branch above is taken) */  // 0x006c12e8: move $v0, $s0
    v0 = *(int32_t*)(s2);                                       // 0x006c12ec: lw $v0, 0($s2)
    goto label_0x6c1280;                                        // 0x006c12f0: b 0x6c1280
    v0 = -v0;                                                   // 0x006c12f4: negu $v0, $v0
label_0x6c12f8:
    a0 = s3;                                                    // 0x006c12f8: move $a0, $s3
    a2 = sp;                                                    // 0x006c12fc: move $a2, $sp
    func_006c1340();  // 6c1340                                 // 0x006c1300: jal 0x6c1340
    a3 = s5;                                                    // 0x006c1304: move $a3, $s5
    if (v0 == s0) { v0 = *(int32_t*)(s2); goto label_0x6c1278; }  // 0x006c1308: beql $v0, $s0, 0x6c1278
    /* (delay slot executed only when the branch above is taken) */  // 0x006c130c: lw $v0, 0($s2)
label_0x6c1310:
    v0 = s0;                                                    // 0x006c1310: move $v0, $s0
label_0x6c1314:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c1314: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006c1318: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c131c: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006c1320: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006c1324: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x006c1328: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x006c132c: ld $s6, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006c1330: ld $ra, 0x48($sp)
    return;                                                     // 0x006c1334: jr $ra
    sp = sp + 0x50;                                             // 0x006c1338: addiu $sp, $sp, 0x50
}