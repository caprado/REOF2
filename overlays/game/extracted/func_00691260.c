void func_00691260() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0 & 0xff;                                             // 0x00691260: andi $a1, $a0, 0xff
    sp = sp + -0x50;                                            // 0x00691264: addiu $sp, $sp, -0x50
    v1 = a1 << 1;                                               // 0x00691268: sll $v1, $a1, 1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0069126c: sd $ra, 0x40($sp)
    v0 = 0x47 << 16;                                            // 0x00691270: lui $v0, 0x47
    v1 = v1 + a1;                                               // 0x00691274: addu $v1, $v1, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00691278: sq $s3, 0x30($sp)
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0069127c: addiu $v0, $v0, 0x47e0
    v1 = v1 << 5;                                               // 0x00691280: sll $v1, $v1, 5
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00691284: sq $s2, 0x20($sp)
    v0 = v0 + v1;                                               // 0x00691288: addu $v0, $v0, $v1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0069128c: sq $s1, 0x10($sp)
    s3 = a0;                                                    // 0x00691290: move $s3, $a0
    s2 = v0 + 0x4f40;                                           // 0x00691294: addiu $s2, $v0, 0x4f40
    func_00550920();  // 550920                                 // 0x00691298: jal 0x550920
    *(vec128_t*)(sp) = s0;                                      // 0x0069129c: sq $s0, 0($sp)
    if (v0 == 0) goto label_0x6913f8;                           // 0x006912a0: beqz $v0, 0x6913f8
    /* nop */                                                   // 0x006912a4: nop 
    a0 = *(uint8_t*)((v0) + 0x30);                              // 0x006912a8: lbu $a0, 0x30($v0)
    v1 = 2;                                                     // 0x006912ac: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6912d4;                          // 0x006912b0: beq $a0, $v1, 0x6912d4
    /* nop */                                                   // 0x006912b4: nop 
    if (a0 == 0) goto label_0x6912c8;                           // 0x006912b8: beqz $a0, 0x6912c8
    /* nop */                                                   // 0x006912bc: nop 
    goto label_0x6912e0;                                        // 0x006912c0: b 0x6912e0
    v1 = s0 & 0xff;                                             // 0x006912c4: andi $v1, $s0, 0xff
label_0x6912c8:
    s0 = *(uint8_t*)((v0) + 0x60);                              // 0x006912c8: lbu $s0, 0x60($v0)
    goto label_0x6912dc;                                        // 0x006912cc: b 0x6912dc
    s1 = *(uint8_t*)((v0) + 0x4c);                              // 0x006912d0: lbu $s1, 0x4c($v0)
label_0x6912d4:
    s1 = *(uint8_t*)((v0) + 0x44);                              // 0x006912d4: lbu $s1, 0x44($v0)
    s0 = *(uint8_t*)((v0) + 0x58);                              // 0x006912d8: lbu $s0, 0x58($v0)
label_0x6912dc:
    v1 = s0 & 0xff;                                             // 0x006912dc: andi $v1, $s0, 0xff
label_0x6912e0:
    v0 = 3;                                                     // 0x006912e0: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x691314;                          // 0x006912e4: beq $v1, $v0, 0x691314
    v0 = 0x1c;                                                  // 0x006912e8: addiu $v0, $zero, 0x1c
    v0 = 1;                                                     // 0x006912ec: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x691310;                          // 0x006912f0: beq $v1, $v0, 0x691310
    /* nop */                                                   // 0x006912f4: nop 
    if (v1 == 0) goto label_0x691308;                           // 0x006912f8: beqz $v1, 0x691308
    v0 = 0x10;                                                  // 0x006912fc: addiu $v0, $zero, 0x10
    goto label_0x69131c;                                        // 0x00691300: b 0x69131c
    a0 = s1;                                                    // 0x00691304: move $a0, $s1
label_0x691308:
    goto label_0x691318;                                        // 0x00691308: b 0x691318
    *(uint8_t*)((s2) + 7) = v0;                                 // 0x0069130c: sb $v0, 7($s2)
label_0x691310:
    v0 = 0x1c;                                                  // 0x00691310: addiu $v0, $zero, 0x1c
label_0x691314:
    *(uint8_t*)((s2) + 7) = v0;                                 // 0x00691314: sb $v0, 7($s2)
label_0x691318:
    a0 = s1;                                                    // 0x00691318: move $a0, $s1
label_0x69131c:
    func_005a8e50();  // 5a8e50                                 // 0x0069131c: jal 0x5a8e50
    a1 = s2 + 0x20;                                             // 0x00691320: addiu $a1, $s2, 0x20
    *(uint8_t*)((s2) + 6) = s1;                                 // 0x00691324: sb $s1, 6($s2)
    a1 = 1;                                                     // 0x00691328: addiu $a1, $zero, 1
    v1 = s3 & 0xff;                                             // 0x0069132c: andi $v1, $s3, 0xff
    *(uint8_t*)((s2) + 3) = a1;                                 // 0x00691330: sb $a1, 3($s2)
    a0 = a1 << v1;                                              // 0x00691334: sllv $a0, $a1, $v1
    *(uint8_t*)((s2) + 4) = a1;                                 // 0x00691338: sb $a1, 4($s2)
    v1 = *(uint8_t*)((s2) + 7);                                 // 0x0069133c: lbu $v1, 7($s2)
    a3 = 0x73 << 16;                                            // 0x00691340: lui $a3, 0x73
    a2 = 0x73 << 16;                                            // 0x00691344: lui $a2, 0x73
    a1 = 0x49 << 16;                                            // 0x00691348: lui $a1, 0x49
    a3 = 0x0072ef20;  // a3 + -0x10e0                           // 0x0069134c: addiu $a3, $a3, -0x10e0
    a2 = 0x0072ee60;  // a2 + -0x11a0                           // 0x00691350: addiu $a2, $a2, -0x11a0
    at = 0x31 << 16;                                            // 0x00691354: lui $at, 0x31
    a1 = 0x00490216;  // a1 + 0x216                             // 0x00691358: addiu $a1, $a1, 0x216
    v1 = v1 << 2;                                               // 0x0069135c: sll $v1, $v1, 2
    v1 = a3 + v1;                                               // 0x00691360: addu $v1, $a3, $v1
    v1 = *(int32_t*)(v1);                                       // 0x00691364: lw $v1, 0($v1)
    *(uint8_t*)((s2) + 8) = 0;                                  // 0x00691368: sb $zero, 8($s2)
    a3 = *(uint8_t*)((s2) + 8);                                 // 0x0069136c: lbu $a3, 8($s2)
    a3 = v1 + a3;                                               // 0x00691370: addu $a3, $v1, $a3
    a3 = *(uint8_t*)(a3);                                       // 0x00691374: lbu $a3, 0($a3)
    *(uint8_t*)((s2) + 0xa) = a3;                               // 0x00691378: sb $a3, 0xa($s2)
    a3 = *(uint8_t*)((s2) + 8);                                 // 0x0069137c: lbu $a3, 8($s2)
    a3 = a3 + 1;                                                // 0x00691380: addiu $a3, $a3, 1
    *(uint8_t*)((s2) + 8) = a3;                                 // 0x00691384: sb $a3, 8($s2)
    a3 = *(uint8_t*)((s2) + 8);                                 // 0x00691388: lbu $a3, 8($s2)
    a3 = v1 + a3;                                               // 0x0069138c: addu $a3, $v1, $a3
    a3 = *(uint8_t*)(a3);                                       // 0x00691390: lbu $a3, 0($a3)
    a3 = a3 << 1;                                               // 0x00691394: sll $a3, $a3, 1
    a2 = a2 + a3;                                               // 0x00691398: addu $a2, $a2, $a3
    a2 = *(uint8_t*)(a2);                                       // 0x0069139c: lbu $a2, 0($a2)
    *(uint8_t*)((s2) + 1) = a2;                                 // 0x006913a0: sb $a2, 1($s2)
    a3 = g_003137bc;  // Global at 0x003137bc                   // 0x006913a4: lhu $a3, 0x37bc($at)
    a2 = a3 << 1;                                               // 0x006913a8: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x006913ac: addu $a2, $a2, $a3
    a2 = a2 << 2;                                               // 0x006913b0: sll $a2, $a2, 2
    a1 = a1 + a2;                                               // 0x006913b4: addu $a1, $a1, $a2
    a1 = *(uint16_t*)(a1);                                      // 0x006913b8: lhu $a1, 0($a1)
    a0 = a1 & a0;                                               // 0x006913bc: and $a0, $a1, $a0
    if (a0 == 0) goto label_0x6913e4;                           // 0x006913c0: beqz $a0, 0x6913e4
    /* nop */                                                   // 0x006913c4: nop 
    a0 = *(uint8_t*)((s2) + 8);                                 // 0x006913c8: lbu $a0, 8($s2)
    v1 = v1 + a0;                                               // 0x006913cc: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006913d0: lbu $v1, 0($v1)
    v1 = v1 << 2;                                               // 0x006913d4: sll $v1, $v1, 2
    v1 = v1 + 2;                                                // 0x006913d8: addiu $v1, $v1, 2
    goto label_0x6913f8;                                        // 0x006913dc: b 0x6913f8
    *(uint8_t*)((s2) + 9) = v1;                                 // 0x006913e0: sb $v1, 9($s2)
label_0x6913e4:
    a0 = *(uint8_t*)((s2) + 8);                                 // 0x006913e4: lbu $a0, 8($s2)
    v1 = v1 + a0;                                               // 0x006913e8: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006913ec: lbu $v1, 0($v1)
    v1 = v1 << 2;                                               // 0x006913f0: sll $v1, $v1, 2
    *(uint8_t*)((s2) + 9) = v1;                                 // 0x006913f4: sb $v1, 9($s2)
label_0x6913f8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006913f8: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006913fc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00691400: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00691404: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00691408: lq $s0, 0($sp)
    return;                                                     // 0x0069140c: jr $ra
    sp = sp + 0x50;                                             // 0x00691410: addiu $sp, $sp, 0x50
}