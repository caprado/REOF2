/** @category graphics/render @status complete @author caprado */
void func_00345030() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00345030: addiu $sp, $sp, -0x40
    v1 = 8;                                                     // 0x00345034: addiu $v1, $zero, 8
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00345038: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0034503c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00345040: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00345044: move $s1, $a0
    a1 = *(uint8_t*)((a0) + 2);                                 // 0x00345048: lbu $a1, 2($a0)
    if (a1 == v1) goto label_0x34535c;                          // 0x0034504c: beq $a1, $v1, 0x34535c
    s0 = 0;                                                     // 0x00345050: move $s0, $zero
    v1 = 0xa;                                                   // 0x00345054: addiu $v1, $zero, 0xa
    if (a1 == v1) goto label_0x34534c;                          // 0x00345058: beq $a1, $v1, 0x34534c
    /* nop */                                                   // 0x0034505c: nop 
    v1 = 4;                                                     // 0x00345060: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x34533c;                          // 0x00345064: beq $a1, $v1, 0x34533c
    /* nop */                                                   // 0x00345068: nop 
    v1 = 2;                                                     // 0x0034506c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x345178;                          // 0x00345070: beq $a1, $v1, 0x345178
    /* nop */                                                   // 0x00345074: nop 
    v1 = 1;                                                     // 0x00345078: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x345110;                          // 0x0034507c: beq $a1, $v1, 0x345110
    /* nop */                                                   // 0x00345080: nop 
    if (a1 == 0) goto label_0x345094;                           // 0x00345084: beqz $a1, 0x345094
    /* nop */                                                   // 0x00345088: nop 
    goto label_0x345370;                                        // 0x0034508c: b 0x345370
    /* nop */                                                   // 0x00345090: nop 
label_0x345094:
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x00345094: lw $v0, 0x34($s1)
    a1 = *(int32_t*)((v0) + 0x82c);                             // 0x00345098: lw $a1, 0x82c($v0)
    func_0018fe90();  // 18fe90                                 // 0x0034509c: jal 0x18fe90
    a0 = sp + 0x30;                                             // 0x003450a0: addiu $a0, $sp, 0x30
    a1 = *(uint8_t*)((s1) + 0x175);                             // 0x003450a4: lbu $a1, 0x175($s1)
    func_0068eb50();  // 68eb50                                 // 0x003450a8: jal 0x68eb50
    a0 = sp + 0x30;                                             // 0x003450ac: addiu $a0, $sp, 0x30
    v1 = *(uint8_t*)((s1) + 0x549);                             // 0x003450b0: lbu $v1, 0x549($s1)
    v0 = 1;                                                     // 0x003450b4: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x3450e0;                          // 0x003450b8: bne $v1, $v0, 0x3450e0
    a0 = s1;                                                    // 0x003450bc: move $a0, $s1
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x003450c0: lbu $a0, 0xbb0($s1)
    v0 = 0x35 << 16;                                            // 0x003450c4: lui $v0, 0x35
    v0 = 0x00356b00;  // v0 + 0x6b00                            // 0x003450c8: addiu $v0, $v0, 0x6b00
    v1 = a0 << 2;                                               // 0x003450cc: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x003450d0: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x003450d4: sll $v1, $v1, 2
    s0 = v0 + v1;                                               // 0x003450d8: addu $s0, $v0, $v1
    a0 = s1;                                                    // 0x003450dc: move $a0, $s1
label_0x3450e0:
    func_0068fd80();  // 68fd80                                 // 0x003450e0: jal 0x68fd80
    /* nop */                                                   // 0x003450e4: nop 
    t0 = *(int32_t*)((s1) + 0xcf0);                             // 0x003450e8: lw $t0, 0xcf0($s1)
    a2 = s0;                                                    // 0x003450ec: move $a2, $s0
    a0 = s1;                                                    // 0x003450f0: move $a0, $s1
    a1 = s1 + 0xf4;                                             // 0x003450f4: addiu $a1, $s1, 0xf4
    func_00346970();  // 346970                                 // 0x003450f8: jal 0x346970
    a3 = 0;                                                     // 0x003450fc: move $a3, $zero
    func_0068f0a0();  // 68f0a0                                 // 0x00345100: jal 0x68f0a0
    /* nop */                                                   // 0x00345104: nop 
    goto label_0x345374;                                        // 0x00345108: b 0x345374
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0034510c: ld $ra, 0x20($sp)
label_0x345110:
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x00345110: lw $v0, 0x34($s1)
    a1 = *(int32_t*)((v0) + 0x82c);                             // 0x00345114: lw $a1, 0x82c($v0)
    func_0018fe90();  // 18fe90                                 // 0x00345118: jal 0x18fe90
    a0 = sp + 0x30;                                             // 0x0034511c: addiu $a0, $sp, 0x30
    a1 = *(uint8_t*)((s1) + 0x175);                             // 0x00345120: lbu $a1, 0x175($s1)
    func_0068eb50();  // 68eb50                                 // 0x00345124: jal 0x68eb50
    a0 = sp + 0x30;                                             // 0x00345128: addiu $a0, $sp, 0x30
    v1 = *(uint8_t*)((s1) + 0x549);                             // 0x0034512c: lbu $v1, 0x549($s1)
    v0 = 1;                                                     // 0x00345130: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x34515c;                          // 0x00345134: bne $v1, $v0, 0x34515c
    a2 = s0;                                                    // 0x00345138: move $a2, $s0
    a0 = *(uint16_t*)((s1) + 0xbc8);                            // 0x0034513c: lhu $a0, 0xbc8($s1)
    v0 = 0x35 << 16;                                            // 0x00345140: lui $v0, 0x35
    v0 = 0x00356ba0;  // v0 + 0x6ba0                            // 0x00345144: addiu $v0, $v0, 0x6ba0
    v1 = a0 << 2;                                               // 0x00345148: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x0034514c: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00345150: sll $v1, $v1, 2
    s0 = v0 + v1;                                               // 0x00345154: addu $s0, $v0, $v1
    a2 = s0;                                                    // 0x00345158: move $a2, $s0
label_0x34515c:
    a0 = s1;                                                    // 0x0034515c: move $a0, $s1
    a1 = s1 + 0xf4;                                             // 0x00345160: addiu $a1, $s1, 0xf4
    a3 = 0;                                                     // 0x00345164: move $a3, $zero
    func_00346970();  // 346970                                 // 0x00345168: jal 0x346970
    t0 = -1;                                                    // 0x0034516c: addiu $t0, $zero, -1
    goto label_0x345370;                                        // 0x00345170: b 0x345370
    /* nop */                                                   // 0x00345174: nop 
label_0x345178:
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x00345178: lw $v0, 0x34($s1)
    a1 = *(int32_t*)((v0) + 0x828);                             // 0x0034517c: lw $a1, 0x828($v0)
    func_0018fe90();  // 18fe90                                 // 0x00345180: jal 0x18fe90
    a0 = sp + 0x30;                                             // 0x00345184: addiu $a0, $sp, 0x30
    a1 = *(uint8_t*)((s1) + 0x175);                             // 0x00345188: lbu $a1, 0x175($s1)
    func_0068eb50();  // 68eb50                                 // 0x0034518c: jal 0x68eb50
    a0 = sp + 0x30;                                             // 0x00345190: addiu $a0, $sp, 0x30
    func_001b7a70();  // 1b7a70                                 // 0x00345194: jal 0x1b7a70
    a0 = 0x38;                                                  // 0x00345198: addiu $a0, $zero, 0x38
    if (v0 == 0) goto label_0x3451ac;                           // 0x0034519c: beqz $v0, 0x3451ac
    /* nop */                                                   // 0x003451a0: nop 
    func_001b3120();  // 1b3120                                 // 0x003451a4: jal 0x1b3120
    a0 = s1;                                                    // 0x003451a8: move $a0, $s1
label_0x3451ac:
    v1 = *(uint8_t*)((s1) + 0x549);                             // 0x003451ac: lbu $v1, 0x549($s1)
    v0 = 1;                                                     // 0x003451b0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x3451d8;                          // 0x003451b4: bne $v1, $v0, 0x3451d8
    /* nop */                                                   // 0x003451b8: nop 
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x003451bc: lbu $a0, 3($s1)
    v0 = 0x35 << 16;                                            // 0x003451c0: lui $v0, 0x35
    v0 = 0x00357960;  // v0 + 0x7960                            // 0x003451c4: addiu $v0, $v0, 0x7960
    v1 = a0 << 2;                                               // 0x003451c8: sll $v1, $a0, 2
    v0 = v0 + v1;                                               // 0x003451cc: addu $v0, $v0, $v1
    goto label_0x3451f0;                                        // 0x003451d0: b 0x3451f0
    a2 = *(int32_t*)(v0);                                       // 0x003451d4: lw $a2, 0($v0)
label_0x3451d8:
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x003451d8: lbu $a0, 3($s1)
    v0 = 0x35 << 16;                                            // 0x003451dc: lui $v0, 0x35
    v0 = 0x00353490;  // v0 + 0x3490                            // 0x003451e0: addiu $v0, $v0, 0x3490
    v1 = a0 << 2;                                               // 0x003451e4: sll $v1, $a0, 2
    v0 = v0 + v1;                                               // 0x003451e8: addu $v0, $v0, $v1
    a2 = *(int32_t*)(v0);                                       // 0x003451ec: lw $a2, 0($v0)
label_0x3451f0:
    a1 = *(uint16_t*)((s1) + 0xbd2);                            // 0x003451f0: lhu $a1, 0xbd2($s1)
    v1 = a0 & 0xff;                                             // 0x003451f4: andi $v1, $a0, 0xff
    v0 = 0x25;                                                  // 0x003451f8: addiu $v0, $zero, 0x25
    a0 = a1 << 2;                                               // 0x003451fc: sll $a0, $a1, 2
    a0 = a0 + a1;                                               // 0x00345200: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x00345204: sll $a0, $a0, 2
    if (v1 == v0) goto label_0x3452e8;                          // 0x00345208: beq $v1, $v0, 0x3452e8
    s0 = a2 + a0;                                               // 0x0034520c: addu $s0, $a2, $a0
    v0 = 0x16;                                                  // 0x00345210: addiu $v0, $zero, 0x16
    if (v1 == v0) goto label_0x3452a0;                          // 0x00345214: beq $v1, $v0, 0x3452a0
    /* nop */                                                   // 0x00345218: nop 
    v0 = 0x12;                                                  // 0x0034521c: addiu $v0, $zero, 0x12
    if (v1 == v0) goto label_0x345254;                          // 0x00345220: beq $v1, $v0, 0x345254
    a0 = s1;                                                    // 0x00345224: move $a0, $s1
    v0 = 0x11;                                                  // 0x00345228: addiu $v0, $zero, 0x11
    if (v1 == v0) goto label_0x345240;                          // 0x0034522c: beq $v1, $v0, 0x345240
    a0 = s1;                                                    // 0x00345230: move $a0, $s1
    goto label_0x3452fc;                                        // 0x00345234: b 0x3452fc
    t1 = *(uint8_t*)((s1) + 0xce7);                             // 0x00345238: lbu $t1, 0xce7($s1)
    a0 = s1;                                                    // 0x0034523c: move $a0, $s1
label_0x345240:
    func_00674430();  // 674430                                 // 0x00345240: jal 0x674430
    /* nop */                                                   // 0x00345244: nop 
    goto label_0x345370;                                        // 0x00345248: b 0x345370
    /* nop */                                                   // 0x0034524c: nop 
    a0 = s1;                                                    // 0x00345250: move $a0, $s1
label_0x345254:
    func_0065b660();  // 65b660                                 // 0x00345254: jal 0x65b660
    /* nop */                                                   // 0x00345258: nop 
    t1 = *(uint8_t*)((s1) + 0xce7);                             // 0x0034525c: lbu $t1, 0xce7($s1)
    a2 = s0;                                                    // 0x00345260: move $a2, $s0
    t0 = *(uint8_t*)((s1) + 0xce4);                             // 0x00345264: lbu $t0, 0xce4($s1)
    a0 = s1;                                                    // 0x00345268: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0xce5);                             // 0x0034526c: lbu $v1, 0xce5($s1)
    a1 = s1 + 0xf4;                                             // 0x00345270: addiu $a1, $s1, 0xf4
    v0 = *(uint8_t*)((s1) + 0xce6);                             // 0x00345274: lbu $v0, 0xce6($s1)
    a3 = 0;                                                     // 0x00345278: move $a3, $zero
    t1 = t1 << 0x18;                                            // 0x0034527c: sll $t1, $t1, 0x18
    t0 = t0 << 0x10;                                            // 0x00345280: sll $t0, $t0, 0x10
    t0 = t1 | t0;                                               // 0x00345284: or $t0, $t1, $t0
    v1 = v1 << 8;                                               // 0x00345288: sll $v1, $v1, 8
    v1 = v1 | t0;                                               // 0x0034528c: or $v1, $v1, $t0
    func_00346970();  // 346970                                 // 0x00345290: jal 0x346970
    t0 = v0 | v1;                                               // 0x00345294: or $t0, $v0, $v1
    goto label_0x345370;                                        // 0x00345298: b 0x345370
    /* nop */                                                   // 0x0034529c: nop 
label_0x3452a0:
    t1 = *(uint8_t*)((s1) + 0xce7);                             // 0x003452a0: lbu $t1, 0xce7($s1)
    a3 = 0x5f << 16;                                            // 0x003452a4: lui $a3, 0x5f
    t0 = *(uint8_t*)((s1) + 0xce4);                             // 0x003452a8: lbu $t0, 0xce4($s1)
    a2 = s0;                                                    // 0x003452ac: move $a2, $s0
    v1 = *(uint8_t*)((s1) + 0xce5);                             // 0x003452b0: lbu $v1, 0xce5($s1)
    a0 = s1;                                                    // 0x003452b4: move $a0, $s1
    v0 = *(uint8_t*)((s1) + 0xce6);                             // 0x003452b8: lbu $v0, 0xce6($s1)
    a1 = s1 + 0xf4;                                             // 0x003452bc: addiu $a1, $s1, 0xf4
    a3 = 0x005f1900;  // a3 + 0x1900                            // 0x003452c0: addiu $a3, $a3, 0x1900
    t1 = t1 << 0x18;                                            // 0x003452c4: sll $t1, $t1, 0x18
    t0 = t0 << 0x10;                                            // 0x003452c8: sll $t0, $t0, 0x10
    t0 = t1 | t0;                                               // 0x003452cc: or $t0, $t1, $t0
    v1 = v1 << 8;                                               // 0x003452d0: sll $v1, $v1, 8
    v1 = v1 | t0;                                               // 0x003452d4: or $v1, $v1, $t0
    func_00346970();  // 346970                                 // 0x003452d8: jal 0x346970
    t0 = v0 | v1;                                               // 0x003452dc: or $t0, $v0, $v1
    goto label_0x345370;                                        // 0x003452e0: b 0x345370
    /* nop */                                                   // 0x003452e4: nop 
label_0x3452e8:
    func_00674840();  // 674840                                 // 0x003452e8: jal 0x674840
    a0 = s1;                                                    // 0x003452ec: move $a0, $s1
    goto label_0x345370;                                        // 0x003452f0: b 0x345370
    /* nop */                                                   // 0x003452f4: nop 
    t1 = *(uint8_t*)((s1) + 0xce7);                             // 0x003452f8: lbu $t1, 0xce7($s1)
label_0x3452fc:
    a2 = s0;                                                    // 0x003452fc: move $a2, $s0
    t0 = *(uint8_t*)((s1) + 0xce4);                             // 0x00345300: lbu $t0, 0xce4($s1)
    a0 = s1;                                                    // 0x00345304: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0xce5);                             // 0x00345308: lbu $v1, 0xce5($s1)
    a1 = s1 + 0xf4;                                             // 0x0034530c: addiu $a1, $s1, 0xf4
    v0 = *(uint8_t*)((s1) + 0xce6);                             // 0x00345310: lbu $v0, 0xce6($s1)
    a3 = 0;                                                     // 0x00345314: move $a3, $zero
    t1 = t1 << 0x18;                                            // 0x00345318: sll $t1, $t1, 0x18
    t0 = t0 << 0x10;                                            // 0x0034531c: sll $t0, $t0, 0x10
    t0 = t1 | t0;                                               // 0x00345320: or $t0, $t1, $t0
    v1 = v1 << 8;                                               // 0x00345324: sll $v1, $v1, 8
    v1 = v1 | t0;                                               // 0x00345328: or $v1, $v1, $t0
    func_00346970();  // 346970                                 // 0x0034532c: jal 0x346970
    t0 = v0 | v1;                                               // 0x00345330: or $t0, $v0, $v1
    goto label_0x345370;                                        // 0x00345334: b 0x345370
    /* nop */                                                   // 0x00345338: nop 
label_0x34533c:
    func_00345390();  // 345390                                 // 0x0034533c: jal 0x345390
    /* nop */                                                   // 0x00345340: nop 
    goto label_0x345370;                                        // 0x00345344: b 0x345370
    /* nop */                                                   // 0x00345348: nop 
label_0x34534c:
    func_00347940();  // 347940                                 // 0x0034534c: jal 0x347940
    /* nop */                                                   // 0x00345350: nop 
    goto label_0x345370;                                        // 0x00345354: b 0x345370
    /* nop */                                                   // 0x00345358: nop 
label_0x34535c:
    a1 = *(uint8_t*)((s1) + 0x241);                             // 0x0034535c: lbu $a1, 0x241($s1)
    func_0068eb50();  // 68eb50                                 // 0x00345360: jal 0x68eb50
    a0 = s1 + 0x200;                                            // 0x00345364: addiu $a0, $s1, 0x200
    func_00345770();  // 345770                                 // 0x00345368: jal 0x345770
    a0 = s1;                                                    // 0x0034536c: move $a0, $s1
label_0x345370:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00345370: ld $ra, 0x20($sp)
label_0x345374:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00345374: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00345378: lq $s0, 0($sp)
    return;                                                     // 0x0034537c: jr $ra
    sp = sp + 0x40;                                             // 0x00345380: addiu $sp, $sp, 0x40
}