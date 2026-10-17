void func_006b61e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006b61e8: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b61ec: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006b61f0: sd $s3, 0x28($sp)
    s3 = t1;                                                    // 0x006b61f4: move $s3, $t1
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006b61f8: sd $s4, 0x30($sp)
    s4 = a0;                                                    // 0x006b61fc: move $s4, $a0
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x006b6200: sd $s5, 0x38($sp)
    s5 = t2;                                                    // 0x006b6204: move $s5, $t2
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x006b6208: sd $s6, 0x40($sp)
    s6 = a3;                                                    // 0x006b620c: move $s6, $a3
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x006b6210: sd $s7, 0x48($sp)
    s7 = 0;                                                     // 0x006b6214: move $s7, $zero
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x006b6218: sd $fp, 0x50($sp)
    fp = a2;                                                    // 0x006b621c: move $fp, $a2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b6220: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b6224: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x006b6228: sd $ra, 0x58($sp)
    s0 = *(int32_t*)((s4) + 0xc);                               // 0x006b622c: lw $s0, 0xc($s4)
    *(uint32_t*)(sp) = a1;                                      // 0x006b6230: sw $a1, 0($sp)
    *(uint32_t*)((sp) + 4) = t0;                                // 0x006b6234: sw $t0, 4($sp)
    v0 = ((unsigned)s5 < (unsigned)s0) ? 1 : 0;                 // 0x006b6238: sltu $v0, $s5, $s0
    s2 = (unsigned)s0 >> 2;                                     // 0x006b623c: srl $s2, $s0, 2
    if (v0 != 0) goto label_0x6b63cc;                           // 0x006b6240: bnez $v0, 0x6b63cc
    s1 = *(int32_t*)((s4) + 8);                                 // 0x006b6244: lw $s1, 8($s4)
label_0x6b6248:
    if (s0 == 0) goto label_0x6b62c4;                           // 0x006b6248: beqz $s0, 0x6b62c4
    t1 = 0;                                                     // 0x006b624c: move $t1, $zero
    t0 = s1;                                                    // 0x006b6250: move $t0, $s1
    a3 = s3;                                                    // 0x006b6254: move $a3, $s3
label_0x6b6258:
    a1 = *(uint8_t*)((a3) + 3);                                 // 0x006b6258: lbu $a1, 3($a3)
    t1 = t1 + 8;                                                // 0x006b625c: addiu $t1, $t1, 8
    v1 = *(uint8_t*)((a3) + 2);                                 // 0x006b6260: lbu $v1, 2($a3)
    a2 = ((unsigned)t1 < (unsigned)s0) ? 1 : 0;                 // 0x006b6264: sltu $a2, $t1, $s0
    a0 = *(uint8_t*)((a3) + 1);                                 // 0x006b6268: lbu $a0, 1($a3)
    a1 = a1 << 0x18;                                            // 0x006b626c: sll $a1, $a1, 0x18
    v0 = *(uint8_t*)(a3);                                       // 0x006b6270: lbu $v0, 0($a3)
    v1 = v1 << 0x10;                                            // 0x006b6274: sll $v1, $v1, 0x10
    a0 = a0 << 8;                                               // 0x006b6278: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x006b627c: addu $v1, $v1, $a0
    v0 = v0 + a1;                                               // 0x006b6280: addu $v0, $v0, $a1
    v0 = v0 + v1;                                               // 0x006b6284: addu $v0, $v0, $v1
    *(uint32_t*)(t0) = v0;                                      // 0x006b6288: sw $v0, 0($t0)
    a1 = *(uint8_t*)((a3) + 7);                                 // 0x006b628c: lbu $a1, 7($a3)
    v1 = *(uint8_t*)((a3) + 6);                                 // 0x006b6290: lbu $v1, 6($a3)
    a0 = *(uint8_t*)((a3) + 5);                                 // 0x006b6294: lbu $a0, 5($a3)
    a1 = a1 << 0x18;                                            // 0x006b6298: sll $a1, $a1, 0x18
    v0 = *(uint8_t*)((a3) + 4);                                 // 0x006b629c: lbu $v0, 4($a3)
    a3 = a3 + 8;                                                // 0x006b62a0: addiu $a3, $a3, 8
    v1 = v1 << 0x10;                                            // 0x006b62a4: sll $v1, $v1, 0x10
    a0 = a0 << 8;                                               // 0x006b62a8: sll $a0, $a0, 8
    v0 = v0 + a1;                                               // 0x006b62ac: addu $v0, $v0, $a1
    v1 = v1 + a0;                                               // 0x006b62b0: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x006b62b4: addu $v0, $v0, $v1
    *(uint32_t*)((t0) + 4) = v0;                                // 0x006b62b8: sw $v0, 4($t0)
    if (a2 != 0) goto label_0x6b6258;                           // 0x006b62bc: bnez $a2, 0x6b6258
    t0 = t0 + 8;                                                // 0x006b62c0: addiu $t0, $t0, 8
label_0x6b62c4:
    v1 = *(int32_t*)(sp);                                       // 0x006b62c4: lw $v1, 0($sp)
    a0 = fp;                                                    // 0x006b62c8: move $a0, $fp
    a1 = s1;                                                    // 0x006b62cc: move $a1, $s1
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006b62d0: lw $v0, 0xc($v1)
    /* call function at address in v0 */                        // 0x006b62d4: jalr $v0
    a2 = s1;                                                    // 0x006b62d8: move $a2, $s1
    if (s2 == 0) goto label_0x6b6314;                           // 0x006b62dc: beqz $s2, 0x6b6314
    a3 = 0;                                                     // 0x006b62e0: move $a3, $zero
    /* nop */                                                   // 0x006b62e4: nop 
label_0x6b62e8:
    a0 = *(int32_t*)((s4) + 4);                                 // 0x006b62e8: lw $a0, 4($s4)
    v0 = a3 << 2;                                               // 0x006b62ec: sll $v0, $a3, 2
    a2 = v0 + s1;                                               // 0x006b62f0: addu $a2, $v0, $s1
    a3 = a3 + 1;                                                // 0x006b62f4: addiu $a3, $a3, 1
    v0 = v0 + a0;                                               // 0x006b62f8: addu $v0, $v0, $a0
    v1 = *(int32_t*)(a2);                                       // 0x006b62fc: lw $v1, 0($a2)
    a0 = *(int32_t*)(v0);                                       // 0x006b6300: lw $a0, 0($v0)
    a1 = ((unsigned)a3 < (unsigned)s2) ? 1 : 0;                 // 0x006b6304: sltu $a1, $a3, $s2
    v1 = v1 ^ a0;                                               // 0x006b6308: xor $v1, $v1, $a0
    if (a1 != 0) goto label_0x6b62e8;                           // 0x006b630c: bnez $a1, 0x6b62e8
    *(uint32_t*)(a2) = v1;                                      // 0x006b6310: sw $v1, 0($a2)
label_0x6b6314:
    if (s2 == 0) goto label_0x6b6344;                           // 0x006b6314: beqz $s2, 0x6b6344
    a3 = 0;                                                     // 0x006b6318: move $a3, $zero
    /* nop */                                                   // 0x006b631c: nop 
label_0x6b6320:
    v0 = a3 << 2;                                               // 0x006b6320: sll $v0, $a3, 2
    a3 = a3 + 1;                                                // 0x006b6324: addiu $a3, $a3, 1
    v1 = v0 + s3;                                               // 0x006b6328: addu $v1, $v0, $s3
    a0 = *(int32_t*)((s4) + 4);                                 // 0x006b632c: lw $a0, 4($s4)
    a1 = *(int32_t*)(v1);                                       // 0x006b6330: lw $a1, 0($v1)
    a2 = ((unsigned)a3 < (unsigned)s2) ? 1 : 0;                 // 0x006b6334: sltu $a2, $a3, $s2
    v0 = v0 + a0;                                               // 0x006b6338: addu $v0, $v0, $a0
    if (a2 != 0) goto label_0x6b6320;                           // 0x006b633c: bnez $a2, 0x6b6320
    *(uint32_t*)(v0) = a1;                                      // 0x006b6340: sw $a1, 0($v0)
label_0x6b6344:
    if (s0 == 0) goto label_0x6b63b4;                           // 0x006b6344: beqz $s0, 0x6b63b4
    t1 = 0;                                                     // 0x006b6348: move $t1, $zero
    a2 = s1;                                                    // 0x006b634c: move $a2, $s1
    a1 = s6;                                                    // 0x006b6350: move $a1, $s6
    /* nop */                                                   // 0x006b6354: nop 
label_0x6b6358:
    v1 = *(uint8_t*)(a2);                                       // 0x006b6358: lbu $v1, 0($a2)
    t1 = t1 + 8;                                                // 0x006b635c: addiu $t1, $t1, 8
    a0 = ((unsigned)t1 < (unsigned)s0) ? 1 : 0;                 // 0x006b6360: sltu $a0, $t1, $s0
    *(uint8_t*)(a1) = v1;                                       // 0x006b6364: sb $v1, 0($a1)
    v0 = *(int32_t*)(a2);                                       // 0x006b6368: lw $v0, 0($a2)
    v0 = (unsigned)v0 >> 8;                                     // 0x006b636c: srl $v0, $v0, 8
    *(uint8_t*)((a1) + 1) = v0;                                 // 0x006b6370: sb $v0, 1($a1)
    v1 = *(uint16_t*)((a2) + 2);                                // 0x006b6374: lhu $v1, 2($a2)
    *(uint8_t*)((a1) + 2) = v1;                                 // 0x006b6378: sb $v1, 2($a1)
    v0 = *(uint8_t*)((a2) + 3);                                 // 0x006b637c: lbu $v0, 3($a2)
    *(uint8_t*)((a1) + 3) = v0;                                 // 0x006b6380: sb $v0, 3($a1)
    v1 = *(uint8_t*)((a2) + 4);                                 // 0x006b6384: lbu $v1, 4($a2)
    *(uint8_t*)((a1) + 4) = v1;                                 // 0x006b6388: sb $v1, 4($a1)
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006b638c: lw $v0, 4($a2)
    v0 = (unsigned)v0 >> 8;                                     // 0x006b6390: srl $v0, $v0, 8
    *(uint8_t*)((a1) + 5) = v0;                                 // 0x006b6394: sb $v0, 5($a1)
    v1 = *(uint16_t*)((a2) + 6);                                // 0x006b6398: lhu $v1, 6($a2)
    *(uint8_t*)((a1) + 6) = v1;                                 // 0x006b639c: sb $v1, 6($a1)
    v0 = *(uint8_t*)((a2) + 7);                                 // 0x006b63a0: lbu $v0, 7($a2)
    a2 = a2 + 8;                                                // 0x006b63a4: addiu $a2, $a2, 8
    *(uint8_t*)((a1) + 7) = v0;                                 // 0x006b63a8: sb $v0, 7($a1)
    if (a0 != 0) goto label_0x6b6358;                           // 0x006b63ac: bnez $a0, 0x6b6358
    a1 = a1 + 8;                                                // 0x006b63b0: addiu $a1, $a1, 8
label_0x6b63b4:
    s5 = s5 - s0;                                               // 0x006b63b4: subu $s5, $s5, $s0
    s3 = s3 + s0;                                               // 0x006b63b8: addu $s3, $s3, $s0
    v0 = ((unsigned)s5 < (unsigned)s0) ? 1 : 0;                 // 0x006b63bc: sltu $v0, $s5, $s0
    s6 = s6 + s0;                                               // 0x006b63c0: addu $s6, $s6, $s0
    if (v0 == 0) goto label_0x6b6248;                           // 0x006b63c4: beqz $v0, 0x6b6248
    s7 = s7 + s0;                                               // 0x006b63c8: addu $s7, $s7, $s0
label_0x6b63cc:
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006b63cc: lw $v0, 4($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b63d0: ld $s0, 0x10($sp)
    *(uint32_t*)(v0) = s7;                                      // 0x006b63d4: sw $s7, 0($v0)
    v0 = 0;                                                     // 0x006b63d8: move $v0, $zero
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b63dc: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b63e0: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006b63e4: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006b63e8: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x006b63ec: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x006b63f0: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x006b63f4: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x006b63f8: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x006b63fc: ld $ra, 0x58($sp)
    return;                                                     // 0x006b6400: jr $ra
    sp = sp + 0x60;                                             // 0x006b6404: addiu $sp, $sp, 0x60
}