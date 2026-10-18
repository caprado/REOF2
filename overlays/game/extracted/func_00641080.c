/** @category game/entity @status complete @author caprado */
void func_00641080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00641080: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00641084: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00641088: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0064108c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00641090: swc1 $f20, 0($sp)
    FPU_F20 = 0;  // move to FPU (bit copy)                     // 0x00641094: mtc1 $zero, $f20
    func_0063b190();  // 63b190                                 // 0x00641098: jal 0x63b190
    s1 = a0;                                                    // 0x0064109c: move $s1, $a0
    if (v0 == 0) goto label_0x641100;                           // 0x006410a0: beqz $v0, 0x641100
    /* nop */                                                   // 0x006410a4: nop 
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x006410a8: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x006410ac: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x006410b0: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x006410b4: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x006410b8: move $a0, $s1
    v1 = a1 & v1;                                               // 0x006410bc: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x006410c0: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006410c4: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006410c8: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006410cc: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006410d0: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006410d4: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x006410d8: lui $v0, 0x4120
    a0 = s1;                                                    // 0x006410dc: move $a0, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006410e0: mtc1 $v0, $f13
    a1 = 0x2050;                                                // 0x006410e4: addiu $a1, $zero, 0x2050
    func_005a4bf0();  // 5a4bf0                                 // 0x006410e8: jal 0x5a4bf0
    FPU_F12 = FPU_F20;                                          // 0x006410ec: mov.s $f12, $f20
    func_0055efb0();  // 55efb0                                 // 0x006410f0: jal 0x55efb0
    a0 = s1;                                                    // 0x006410f4: move $a0, $s1
    goto label_0x64139c;                                        // 0x006410f8: b 0x64139c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006410fc: ld $ra, 0x30($sp)
label_0x641100:
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x00641100: lbu $v1, 9($s1)
    v0 = 5;                                                     // 0x00641104: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x64112c;                          // 0x00641108: beq $v1, $v0, 0x64112c
    v0 = 4;                                                     // 0x0064110c: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x64112c;                          // 0x00641110: beq $v1, $v0, 0x64112c
    /* nop */                                                   // 0x00641114: nop 
    v0 = 3;                                                     // 0x00641118: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x64112c;                          // 0x0064111c: beq $v1, $v0, 0x64112c
    /* nop */                                                   // 0x00641120: nop 
    goto label_0x64113c;                                        // 0x00641124: b 0x64113c
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x00641128: lbu $v1, 9($s1)
label_0x64112c:
    v0 = *(int32_t*)((s1) + 0xbbc);                             // 0x0064112c: lw $v0, 0xbbc($s1)
    v0 = v0 | 0x100;                                            // 0x00641130: ori $v0, $v0, 0x100
    *(uint32_t*)((s1) + 0xbbc) = v0;                            // 0x00641134: sw $v0, 0xbbc($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x00641138: lbu $v1, 9($s1)
label_0x64113c:
    v0 = 5;                                                     // 0x0064113c: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x641180;                          // 0x00641140: beq $v1, $v0, 0x641180
    a0 = s1;                                                    // 0x00641144: move $a0, $s1
    v0 = 4;                                                     // 0x00641148: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x641168;                          // 0x0064114c: beq $v1, $v0, 0x641168
    a0 = s1;                                                    // 0x00641150: move $a0, $s1
    v0 = 3;                                                     // 0x00641154: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x641198;                          // 0x00641158: beq $v1, $v0, 0x641198
    a0 = s1;                                                    // 0x0064115c: move $a0, $s1
    goto label_0x641194;                                        // 0x00641160: b 0x641194
    /* nop */                                                   // 0x00641164: nop 
label_0x641168:
    func_00632da0();  // 632da0                                 // 0x00641168: jal 0x632da0
    /* nop */                                                   // 0x0064116c: nop 
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x00641170: lh $v1, 0x92($s1)
    v0 = v1 - v0;                                               // 0x00641174: subu $v0, $v1, $v0
    goto label_0x641194;                                        // 0x00641178: b 0x641194
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0064117c: sh $v0, 0x92($s1)
label_0x641180:
    func_00632da0();  // 632da0                                 // 0x00641180: jal 0x632da0
    /* nop */                                                   // 0x00641184: nop 
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x00641188: lh $v1, 0x92($s1)
    v0 = v1 + v0;                                               // 0x0064118c: addu $v0, $v1, $v0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x00641190: sh $v0, 0x92($s1)
label_0x641194:
    a0 = s1;                                                    // 0x00641194: move $a0, $s1
label_0x641198:
    func_0063a8e0();  // 63a8e0                                 // 0x00641198: jal 0x63a8e0
    a1 = sp + 0x40;                                             // 0x0064119c: addiu $a1, $sp, 0x40
    s0 = v0 & 0xff;                                             // 0x006411a0: andi $s0, $v0, 0xff
    a0 = s1;                                                    // 0x006411a4: move $a0, $s1
    func_00640cd0();  // 640cd0                                 // 0x006411a8: jal 0x640cd0
    a1 = 0;                                                     // 0x006411ac: move $a1, $zero
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x006411b0: lbu $v1, 0xa($s1)
    v0 = 0xff;                                                  // 0x006411b4: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x64133c;                          // 0x006411b8: beq $v1, $v0, 0x64133c
    v0 = 2;                                                     // 0x006411bc: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6412e8;                          // 0x006411c0: beq $v1, $v0, 0x6412e8
    a0 = 1;                                                     // 0x006411c4: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x641258;                          // 0x006411c8: beq $v1, $a0, 0x641258
    v0 = s0 & 0xff;                                             // 0x006411cc: andi $v0, $s0, 0xff
    if (v1 == 0) goto label_0x6411e0;                           // 0x006411d0: beqz $v1, 0x6411e0
    /* nop */                                                   // 0x006411d4: nop 
    goto label_0x641340;                                        // 0x006411d8: b 0x641340
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x006411dc: sb $zero, 0x54b($s1)
label_0x6411e0:
    v1 = v1 + 1;                                                // 0x006411e0: addiu $v1, $v1, 1
    v0 = s0 & 0xff;                                             // 0x006411e4: andi $v0, $s0, 0xff
    if (v0 == a0) goto label_0x641220;                          // 0x006411e8: beq $v0, $a0, 0x641220
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006411ec: sb $v1, 0xa($s1)
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x006411f0: lbu $v1, 0x54b($s1)
    v0 = 3;                                                     // 0x006411f4: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x641208;                          // 0x006411f8: beq $v1, $v0, 0x641208
    a0 = s1;                                                    // 0x006411fc: move $a0, $s1
    goto label_0x641224;                                        // 0x00641200: b 0x641224
    v0 = 1;                                                     // 0x00641204: addiu $v0, $zero, 1
label_0x641208:
    func_00640f60();  // 640f60                                 // 0x00641208: jal 0x640f60
    /* nop */                                                   // 0x0064120c: nop 
    a0 = s1;                                                    // 0x00641210: move $a0, $s1
    func_005a7ec0();  // 5a7ec0                                 // 0x00641214: jal 0x5a7ec0
    a1 = 0x2003;                                                // 0x00641218: addiu $a1, $zero, 0x2003
    FPU_F20 = FPU_F0;                                           // 0x0064121c: mov.s $f20, $f0
label_0x641220:
    v0 = 1;                                                     // 0x00641220: addiu $v0, $zero, 1
label_0x641224:
    a1 = 0x2003;                                                // 0x00641224: addiu $a1, $zero, 0x2003
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x00641228: sb $v0, 0x54b($s1)
    *(uint8_t*)((s1) + 0xd14) = v0;                             // 0x0064122c: sb $v0, 0xd14($s1)
    v0 = *(int16_t*)((s1) + 0x520);                             // 0x00641230: lh $v0, 0x520($s1)
    if (v0 == a1) goto label_0x641390;                          // 0x00641234: beq $v0, $a1, 0x641390
    a0 = s1;                                                    // 0x00641238: move $a0, $s1
    v0 = 0x4120 << 16;                                          // 0x0064123c: lui $v0, 0x4120
    a0 = s1;                                                    // 0x00641240: move $a0, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00641244: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00641248: jal 0x5a4bf0
    FPU_F12 = FPU_F20;                                          // 0x0064124c: mov.s $f12, $f20
    goto label_0x64138c;                                        // 0x00641250: b 0x64138c
    /* nop */                                                   // 0x00641254: nop 
label_0x641258:
    if (v0 == a0) goto label_0x64128c;                          // 0x00641258: beq $v0, $a0, 0x64128c
    /* nop */                                                   // 0x0064125c: nop 
    v0 = *(int16_t*)((s1) + 0x520);                             // 0x00641260: lh $v0, 0x520($s1)
    a1 = 0x2003;                                                // 0x00641264: addiu $a1, $zero, 0x2003
    if (v0 == a1) goto label_0x64128c;                          // 0x00641268: beq $v0, $a1, 0x64128c
    v0 = 0x4120 << 16;                                          // 0x0064126c: lui $v0, 0x4120
    *(uint32_t*)((s1) + 0x4e4) = 0;                             // 0x00641270: sw $zero, 0x4e4($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00641274: mtc1 $zero, $f12
    *(uint32_t*)((s1) + 0x4e8) = 0;                             // 0x00641278: sw $zero, 0x4e8($s1)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064127c: mtc1 $v0, $f13
    a0 = s1;                                                    // 0x00641280: move $a0, $s1
    func_005a4bf0();  // 5a4bf0                                 // 0x00641284: jal 0x5a4bf0
    *(uint32_t*)((s1) + 0x4ec) = 0;                             // 0x00641288: sw $zero, 0x4ec($s1)
label_0x64128c:
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x0064128c: lbu $v1, 0xa($s1)
    v0 = 1;                                                     // 0x00641290: addiu $v0, $zero, 1
    v1 = v1 + 1;                                                // 0x00641294: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00641298: sb $v1, 0xa($s1)
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x0064129c: sb $v0, 0x54b($s1)
    *(uint8_t*)((s1) + 0xd14) = v0;                             // 0x006412a0: sb $v0, 0xd14($s1)
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x006412a4: lbu $v0, 9($s1)
    v0 = v0 + -3;                                               // 0x006412a8: addi $v0, $v0, -3
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x006412ac: sltiu $at, $v0, 6
    if (at == 0) goto label_0x6412e0;                           // 0x006412b0: beqz $at, 0x6412e0
    a0 = s1;                                                    // 0x006412b4: move $a0, $s1
    v1 = 0x75 << 16;                                            // 0x006412b8: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x006412bc: sll $v0, $v0, 2
    v1 = 0x007533e0;  // v1 + 0x33e0                            // 0x006412c0: addiu $v1, $v1, 0x33e0
    v0 = v0 + v1;                                               // 0x006412c4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006412c8: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006412cc: jr $v0
    /* nop */                                                   // 0x006412d0: nop 
label_0x6412d4:
    func_0063b170();  // 63b170                                 // 0x006412d4: jal 0x63b170
    a0 = s1;                                                    // 0x006412d8: move $a0, $s1
    a0 = s1;                                                    // 0x006412dc: move $a0, $s1
label_0x6412e0:
    func_0055efb0();  // 55efb0                                 // 0x006412e0: jal 0x55efb0
    /* nop */                                                   // 0x006412e4: nop 
label_0x6412e8:
    v0 = 0x3f80 << 16;                                          // 0x006412e8: lui $v0, 0x3f80
    *(uint32_t*)((s1) + 0xbc0) = v0;                            // 0x006412ec: sw $v0, 0xbc0($s1)
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x006412f0: lw $v0, 0xbb8($s1)
    v0 = v0 & 0x20;                                             // 0x006412f4: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x641310;                           // 0x006412f8: beqz $v0, 0x641310
    /* nop */                                                   // 0x006412fc: nop 
    FPU_F1 = *(float*)((s1) + 0xbc0);  // Load float            // 0x00641300: lwc1 $f1, 0xbc0($s1)
    FPU_F0 = *(float*)((gp) + -0x7e70);  // Load float          // 0x00641304: lwc1 $f0, -0x7e70($gp)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00641308: mul.s $f0, $f1, $f0
    *(float*)((s1) + 0xbc0) = FPU_F0;  // Store float           // 0x0064130c: swc1 $f0, 0xbc0($s1)
label_0x641310:
    FPU_F1 = *(float*)((s1) + 0xbc0);  // Load float            // 0x00641310: lwc1 $f1, 0xbc0($s1)
    a0 = s1;                                                    // 0x00641314: move $a0, $s1
    FPU_F0 = *(float*)((s1) + 0xbd8);  // Load float            // 0x00641318: lwc1 $f0, 0xbd8($s1)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0064131c: mul.s $f0, $f1, $f0
    func_00640f60();  // 640f60                                 // 0x00641320: jal 0x640f60
    *(float*)((s1) + 0xbc0) = FPU_F0;  // Store float           // 0x00641324: swc1 $f0, 0xbc0($s1)
    FPU_F12 = *(float*)((s1) + 0xbc0);  // Load float           // 0x00641328: lwc1 $f12, 0xbc0($s1)
    func_0055eb00();  // 55eb00                                 // 0x0064132c: jal 0x55eb00
    a0 = s1;                                                    // 0x00641330: move $a0, $s1
    goto label_0x64138c;                                        // 0x00641334: b 0x64138c
    /* nop */                                                   // 0x00641338: nop 
label_0x64133c:
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x0064133c: sb $zero, 0x54b($s1)
label_0x641340:
    v1 = -2;                                                    // 0x00641340: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x00641344: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x00641348: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x0064134c: move $a0, $s1
    v1 = a1 & v1;                                               // 0x00641350: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x00641354: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00641358: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0064135c: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00641360: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00641364: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00641368: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x0064136c: lui $v0, 0x4120
    a0 = s1;                                                    // 0x00641370: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00641374: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00641378: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064137c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00641380: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00641384: jal 0x55efb0
    a0 = s1;                                                    // 0x00641388: move $a0, $s1
label_0x64138c:
    a0 = s1;                                                    // 0x0064138c: move $a0, $s1
label_0x641390:
    func_005a81f0();  // 5a81f0                                 // 0x00641390: jal 0x5a81f0
    /* nop */                                                   // 0x00641394: nop 
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00641398: ld $ra, 0x30($sp)
label_0x64139c:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0064139c: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006413a0: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006413a4: lq $s0, 0x10($sp)
    return;                                                     // 0x006413a8: jr $ra
    sp = sp + 0x50;                                             // 0x006413ac: addiu $sp, $sp, 0x50
}