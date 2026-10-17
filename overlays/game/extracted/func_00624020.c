void func_00624020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00624020: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00624024: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00624028: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x0062402c: lw $v0, 0xbb8($a0)
    v0 = v0 & 0x5e0;                                            // 0x00624030: andi $v0, $v0, 0x5e0
    if (v0 == 0) goto label_0x624044;                           // 0x00624034: beqz $v0, 0x624044
    s0 = a0;                                                    // 0x00624038: move $s0, $a0
    goto label_0x624318;                                        // 0x0062403c: b 0x624318
    v0 = 0;                                                     // 0x00624040: move $v0, $zero
label_0x624044:
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x00624044: lbu $v1, 0x54b($s0)
    v0 = 0x1a;                                                  // 0x00624048: addiu $v0, $zero, 0x1a
    if (v1 == v0) goto label_0x62405c;                          // 0x0062404c: beq $v1, $v0, 0x62405c
    a1 = 0;                                                     // 0x00624050: move $a1, $zero
    goto label_0x62405c;                                        // 0x00624054: b 0x62405c
    a1 = 1;                                                     // 0x00624058: daddiu $a1, $zero, 1
label_0x62405c:
    a0 = s0;                                                    // 0x0062405c: move $a0, $s0
    func_006370e0();  // 6370e0                                 // 0x00624060: jal 0x6370e0
    a2 = 0;                                                     // 0x00624064: move $a2, $zero
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00624068: lw $v1, 0xbb8($s0)
    v0 = 0x100 << 16;                                           // 0x0062406c: lui $v0, 0x100
    v0 = v1 & v0;                                               // 0x00624070: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x624088;                           // 0x00624074: beqz $v0, 0x624088
    a0 = s0;                                                    // 0x00624078: move $a0, $s0
    a1 = 2;                                                     // 0x0062407c: addiu $a1, $zero, 2
    func_006370e0();  // 6370e0                                 // 0x00624080: jal 0x6370e0
    a2 = 0;                                                     // 0x00624084: move $a2, $zero
label_0x624088:
    v0 = *(uint8_t*)((s0) + 0xad4);                             // 0x00624088: lbu $v0, 0xad4($s0)
    if (v0 == 0) goto label_0x6240a8;                           // 0x0062408c: beqz $v0, 0x6240a8
    /* nop */                                                   // 0x00624090: nop 
    *(uint8_t*)((s0) + 0xab8) = 0;                              // 0x00624094: sb $zero, 0xab8($s0)
    v0 = 1;                                                     // 0x00624098: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xc88) = 0;                              // 0x0062409c: sb $zero, 0xc88($s0)
    goto label_0x624318;                                        // 0x006240a0: b 0x624318
    *(uint8_t*)((s0) + 0xc84) = 0;                              // 0x006240a4: sb $zero, 0xc84($s0)
label_0x6240a8:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006240a8: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6240f8;                           // 0x006240ac: bnez $v0, 0x6240f8
    a0 = s0;                                                    // 0x006240b0: move $a0, $s0
    func_001afb80();  // 1afb80                                 // 0x006240b4: jal 0x1afb80
    a0 = s0;                                                    // 0x006240b8: move $a0, $s0
    v1 = 1;                                                     // 0x006240bc: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6240f4;                          // 0x006240c0: bne $v0, $v1, 0x6240f4
    a0 = s0;                                                    // 0x006240c4: move $a0, $s0
    func_00625420();  // 625420                                 // 0x006240c8: jal 0x625420
    /* nop */                                                   // 0x006240cc: nop 
    if (v0 == 0) goto label_0x6240f4;                           // 0x006240d0: beqz $v0, 0x6240f4
    a1 = v0;                                                    // 0x006240d4: move $a1, $v0
    func_006252f0();  // 6252f0                                 // 0x006240d8: jal 0x6252f0
    a0 = s0;                                                    // 0x006240dc: move $a0, $s0
    *(uint8_t*)((s0) + 0xab8) = 0;                              // 0x006240e0: sb $zero, 0xab8($s0)
    v0 = 1;                                                     // 0x006240e4: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xc88) = 0;                              // 0x006240e8: sb $zero, 0xc88($s0)
    goto label_0x624318;                                        // 0x006240ec: b 0x624318
    *(uint8_t*)((s0) + 0xc84) = 0;                              // 0x006240f0: sb $zero, 0xc84($s0)
label_0x6240f4:
    a0 = s0;                                                    // 0x006240f4: move $a0, $s0
label_0x6240f8:
    func_00623c40();  // 623c40                                 // 0x006240f8: jal 0x623c40
    a1 = 0;                                                     // 0x006240fc: move $a1, $zero
    if (v0 == 0) goto label_0x624124;                           // 0x00624100: beqz $v0, 0x624124
    /* nop */                                                   // 0x00624104: nop 
    *(uint8_t*)((s0) + 0xc88) = 0;                              // 0x00624108: sb $zero, 0xc88($s0)
    a0 = s0;                                                    // 0x0062410c: move $a0, $s0
    a1 = 3;                                                     // 0x00624110: addiu $a1, $zero, 3
    func_0065d140();  // 65d140                                 // 0x00624114: jal 0x65d140
    *(uint8_t*)((s0) + 0xc84) = 0;                              // 0x00624118: sb $zero, 0xc84($s0)
    goto label_0x624318;                                        // 0x0062411c: b 0x624318
    v0 = 1;                                                     // 0x00624120: addiu $v0, $zero, 1
label_0x624124:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00624124: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6241dc;                           // 0x00624128: bnez $v0, 0x6241dc
    /* nop */                                                   // 0x0062412c: nop 
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00624130: lw $v0, 0xbb8($s0)
    v0 = v0 & 0x20;                                             // 0x00624134: andi $v0, $v0, 0x20
    if (v0 != 0) goto label_0x6241d4;                           // 0x00624138: bnez $v0, 0x6241d4
    /* nop */                                                   // 0x0062413c: nop 
    v0 = *(uint8_t*)((s0) + 0xbb4);                             // 0x00624140: lbu $v0, 0xbb4($s0)
    if (v0 != 0) goto label_0x6241d4;                           // 0x00624144: bnez $v0, 0x6241d4
    /* nop */                                                   // 0x00624148: nop 
    v1 = *(uint8_t*)((s0) + 0xc88);                             // 0x0062414c: lbu $v1, 0xc88($s0)
    v0 = 3;                                                     // 0x00624150: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x6241bc;                          // 0x00624154: beq $v1, $v0, 0x6241bc
    a0 = 1;                                                     // 0x00624158: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x62416c;                          // 0x0062415c: beq $v1, $a0, 0x62416c
    /* nop */                                                   // 0x00624160: nop 
    goto label_0x6241e4;                                        // 0x00624164: b 0x6241e4
    v0 = *(uint8_t*)((s0) + 0xc84);                             // 0x00624168: lbu $v0, 0xc84($s0)
label_0x62416c:
    *(uint8_t*)((s0) + 0xc88) = 0;                              // 0x0062416c: sb $zero, 0xc88($s0)
    v0 = 0x1a;                                                  // 0x00624170: addiu $v0, $zero, 0x1a
    *(uint8_t*)((s0) + 0xc84) = 0;                              // 0x00624174: sb $zero, 0xc84($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00624178: lbu $v1, 9($s0)
    if (v1 != v0) goto label_0x62418c;                          // 0x0062417c: bne $v1, $v0, 0x62418c
    v0 = 0x1e;                                                  // 0x00624180: addiu $v0, $zero, 0x1e
    goto label_0x6241a8;                                        // 0x00624184: b 0x6241a8
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00624188: sb $v0, 0xa($s0)
label_0x62418c:
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x0062418c: sb $a0, 8($s0)
    v0 = 0x16;                                                  // 0x00624190: addiu $v0, $zero, 0x16
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00624194: sb $v0, 9($s0)
    a0 = s0;                                                    // 0x00624198: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0062419c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006241a0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006241a4: sb $zero, 0xb($s0)
label_0x6241a8:
    a0 = s0;                                                    // 0x006241a8: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x006241ac: jal 0x65d140
    a1 = 4;                                                     // 0x006241b0: addiu $a1, $zero, 4
    goto label_0x624318;                                        // 0x006241b4: b 0x624318
    v0 = 1;                                                     // 0x006241b8: addiu $v0, $zero, 1
label_0x6241bc:
    *(uint8_t*)((s0) + 0xc88) = 0;                              // 0x006241bc: sb $zero, 0xc88($s0)
    a0 = 0xd;                                                   // 0x006241c0: addiu $a0, $zero, 0xd
    func_00543080();  // 543080                                 // 0x006241c4: jal 0x543080
    *(uint8_t*)((s0) + 0xc84) = 0;                              // 0x006241c8: sb $zero, 0xc84($s0)
    goto label_0x624318;                                        // 0x006241cc: b 0x624318
    v0 = 1;                                                     // 0x006241d0: addiu $v0, $zero, 1
label_0x6241d4:
    goto label_0x6241e0;                                        // 0x006241d4: b 0x6241e0
    *(uint8_t*)((s0) + 0xc88) = 0;                              // 0x006241d8: sb $zero, 0xc88($s0)
label_0x6241dc:
    *(uint8_t*)((s0) + 0xc88) = 0;                              // 0x006241dc: sb $zero, 0xc88($s0)
label_0x6241e0:
    v0 = *(uint8_t*)((s0) + 0xc84);                             // 0x006241e0: lbu $v0, 0xc84($s0)
label_0x6241e4:
    a0 = 1;                                                     // 0x006241e4: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x624318;                          // 0x006241e8: bne $v0, $a0, 0x624318
    v0 = 0;                                                     // 0x006241ec: move $v0, $zero
    *(uint8_t*)((s0) + 0xc84) = 0;                              // 0x006241f0: sb $zero, 0xc84($s0)
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006241f4: lw $v0, 0xbb8($s0)
    v0 = v0 & 0x28;                                             // 0x006241f8: andi $v0, $v0, 0x28
    if (v0 == 0) goto label_0x62420c;                           // 0x006241fc: beqz $v0, 0x62420c
    v0 = 0;                                                     // 0x00624200: move $v0, $zero
    goto label_0x62431c;                                        // 0x00624204: b 0x62431c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00624208: ld $ra, 0x10($sp)
label_0x62420c:
    v1 = *(uint8_t*)((s0) + 0xc85);                             // 0x0062420c: lbu $v1, 0xc85($s0)
    v0 = 2;                                                     // 0x00624210: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6242a4;                          // 0x00624214: beq $v1, $v0, 0x6242a4
    /* nop */                                                   // 0x00624218: nop 
    if (v1 == a0) goto label_0x62422c;                          // 0x0062421c: beq $v1, $a0, 0x62422c
    /* nop */                                                   // 0x00624220: nop 
    goto label_0x624318;                                        // 0x00624224: b 0x624318
    v0 = 1;                                                     // 0x00624228: addiu $v0, $zero, 1
label_0x62422c:
    func_001afb50();  // 1afb50                                 // 0x0062422c: jal 0x1afb50
    /* nop */                                                   // 0x00624230: nop 
    if (v0 != 0) goto label_0x62425c;                           // 0x00624234: bnez $v0, 0x62425c
    v1 = 1;                                                     // 0x00624238: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x0062423c: lbu $a0, 0xcc0($s0)
    func_0068ae00();  // 68ae00                                 // 0x00624240: jal 0x68ae00
    a1 = s0;                                                    // 0x00624244: move $a1, $s0
    v0 = (int64_t)v0 << 0x38;                                   // 0x00624248: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0062424c: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x624314;                           // 0x00624250: beqz $v0, 0x624314
    /* nop */                                                   // 0x00624254: nop 
    v1 = 1;                                                     // 0x00624258: addiu $v1, $zero, 1
label_0x62425c:
    v0 = 0x36;                                                  // 0x0062425c: addiu $v0, $zero, 0x36
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00624260: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00624264: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00624268: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0062426c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00624270: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00624274: sb $zero, 0xb($s0)
    v0 = *(uint8_t*)((s0) + 0xc86);                             // 0x00624278: lbu $v0, 0xc86($s0)
    a0 = s0;                                                    // 0x0062427c: move $a0, $s0
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x00624280: sb $v0, 0xb($s0)
    a2 = *(uint8_t*)((s0) + 0xcc0);                             // 0x00624284: lbu $a2, 0xcc0($s0)
    func_0065f360();  // 65f360                                 // 0x00624288: jal 0x65f360
    a1 = 5;                                                     // 0x0062428c: addiu $a1, $zero, 5
    a0 = s0;                                                    // 0x00624290: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x00624294: jal 0x65d140
    a1 = 1;                                                     // 0x00624298: addiu $a1, $zero, 1
    goto label_0x624314;                                        // 0x0062429c: b 0x624314
    /* nop */                                                   // 0x006242a0: nop 
label_0x6242a4:
    func_001afb50();  // 1afb50                                 // 0x006242a4: jal 0x1afb50
    /* nop */                                                   // 0x006242a8: nop 
    if (v0 != 0) goto label_0x6242d0;                           // 0x006242ac: bnez $v0, 0x6242d0
    v1 = 1;                                                     // 0x006242b0: addiu $v1, $zero, 1
    func_0068aed0();  // 68aed0                                 // 0x006242b4: jal 0x68aed0
    a0 = s0;                                                    // 0x006242b8: move $a0, $s0
    v0 = (int64_t)v0 << 0x38;                                   // 0x006242bc: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006242c0: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x624314;                           // 0x006242c4: beqz $v0, 0x624314
    /* nop */                                                   // 0x006242c8: nop 
    v1 = 1;                                                     // 0x006242cc: addiu $v1, $zero, 1
label_0x6242d0:
    v0 = 0x37;                                                  // 0x006242d0: addiu $v0, $zero, 0x37
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006242d4: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x006242d8: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006242dc: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006242e0: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006242e4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006242e8: sb $zero, 0xb($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x006242ec: lw $v0, 0xac8($s0)
    a0 = s0;                                                    // 0x006242f0: move $a0, $s0
    v0 = v0 >> 8;                                               // 0x006242f4: sra $v0, $v0, 8
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x006242f8: sb $v0, 0xb($s0)
    a2 = *(uint8_t*)((s0) + 0xcc0);                             // 0x006242fc: lbu $a2, 0xcc0($s0)
    func_0065f360();  // 65f360                                 // 0x00624300: jal 0x65f360
    a1 = 6;                                                     // 0x00624304: addiu $a1, $zero, 6
    a0 = s0;                                                    // 0x00624308: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x0062430c: jal 0x65d140
    a1 = 1;                                                     // 0x00624310: addiu $a1, $zero, 1
label_0x624314:
    v0 = 1;                                                     // 0x00624314: addiu $v0, $zero, 1
label_0x624318:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00624318: ld $ra, 0x10($sp)
label_0x62431c:
    s0 = *(vec128_t*)(sp);                                      // 0x0062431c: lq $s0, 0($sp)
    return;                                                     // 0x00624320: jr $ra
    sp = sp + 0x20;                                             // 0x00624324: addiu $sp, $sp, 0x20
}