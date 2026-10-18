/** @category game/entity @status complete @author caprado */
void func_00620210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00620210: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00620214: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00620218: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x0062021c: lbu $v0, 2($a0)
    if (v0 == 0) goto label_0x620230;                           // 0x00620220: beqz $v0, 0x620230
    s0 = a0;                                                    // 0x00620224: move $s0, $a0
    goto label_0x6204c4;                                        // 0x00620228: b 0x6204c4
    v0 = 0;                                                     // 0x0062022c: move $v0, $zero
label_0x620230:
    func_001afb80();  // 1afb80                                 // 0x00620230: jal 0x1afb80
    /* nop */                                                   // 0x00620234: nop 
    v1 = 1;                                                     // 0x00620238: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x620284;                          // 0x0062023c: bne $v0, $v1, 0x620284
    /* nop */                                                   // 0x00620240: nop 
    func_006bbc50();  // 6bbc50                                 // 0x00620244: jal 0x6bbc50
    /* nop */                                                   // 0x00620248: nop 
    if (v0 == 0) goto label_0x620284;                           // 0x0062024c: beqz $v0, 0x620284
    /* nop */                                                   // 0x00620250: nop 
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620254: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x62027c;                           // 0x00620258: bnez $v0, 0x62027c
    v0 = 0;                                                     // 0x0062025c: move $v0, $zero
    func_00623e60();  // 623e60                                 // 0x00620260: jal 0x623e60
    a0 = s0;                                                    // 0x00620264: move $a0, $s0
    if (v0 == 0) goto label_0x620278;                           // 0x00620268: beqz $v0, 0x620278
    /* nop */                                                   // 0x0062026c: nop 
    goto label_0x6204c4;                                        // 0x00620270: b 0x6204c4
    v0 = 1;                                                     // 0x00620274: addiu $v0, $zero, 1
label_0x620278:
    v0 = 0;                                                     // 0x00620278: move $v0, $zero
label_0x62027c:
    goto label_0x6204c8;                                        // 0x0062027c: b 0x6204c8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00620280: ld $ra, 0x10($sp)
label_0x620284:
    *(uint8_t*)((s0) + 0xbd1) = 0;                              // 0x00620284: sb $zero, 0xbd1($s0)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620288: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6202ac;                           // 0x0062028c: bnez $v0, 0x6202ac
    a0 = s0;                                                    // 0x00620290: move $a0, $s0
    func_006235c0();  // 6235c0                                 // 0x00620294: jal 0x6235c0
    /* nop */                                                   // 0x00620298: nop 
    if (v0 == 0) goto label_0x6202ac;                           // 0x0062029c: beqz $v0, 0x6202ac
    /* nop */                                                   // 0x006202a0: nop 
    goto label_0x6204c4;                                        // 0x006202a4: b 0x6204c4
    v0 = 1;                                                     // 0x006202a8: addiu $v0, $zero, 1
label_0x6202ac:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006202ac: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6202d0;                           // 0x006202b0: bnez $v0, 0x6202d0
    a0 = s0;                                                    // 0x006202b4: move $a0, $s0
    func_00624cf0();  // 624cf0                                 // 0x006202b8: jal 0x624cf0
    /* nop */                                                   // 0x006202bc: nop 
    if (v0 == 0) goto label_0x6202d0;                           // 0x006202c0: beqz $v0, 0x6202d0
    /* nop */                                                   // 0x006202c4: nop 
    goto label_0x6204c4;                                        // 0x006202c8: b 0x6204c4
    v0 = 1;                                                     // 0x006202cc: addiu $v0, $zero, 1
label_0x6202d0:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006202d0: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6202f8;                           // 0x006202d4: bnez $v0, 0x6202f8
    a0 = s0;                                                    // 0x006202d8: move $a0, $s0
    func_00623620();  // 623620                                 // 0x006202dc: jal 0x623620
    a0 = s0;                                                    // 0x006202e0: move $a0, $s0
    if (v0 == 0) goto label_0x6202f4;                           // 0x006202e4: beqz $v0, 0x6202f4
    /* nop */                                                   // 0x006202e8: nop 
    goto label_0x6204c4;                                        // 0x006202ec: b 0x6204c4
    v0 = 1;                                                     // 0x006202f0: addiu $v0, $zero, 1
label_0x6202f4:
    a0 = s0;                                                    // 0x006202f4: move $a0, $s0
label_0x6202f8:
    func_006243c0();  // 6243c0                                 // 0x006202f8: jal 0x6243c0
    /* nop */                                                   // 0x006202fc: nop 
    if (v0 == 0) goto label_0x620310;                           // 0x00620300: beqz $v0, 0x620310
    /* nop */                                                   // 0x00620304: nop 
    goto label_0x6204c4;                                        // 0x00620308: b 0x6204c4
    v0 = 1;                                                     // 0x0062030c: addiu $v0, $zero, 1
label_0x620310:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620310: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620334;                           // 0x00620314: bnez $v0, 0x620334
    a0 = s0;                                                    // 0x00620318: move $a0, $s0
    func_00623710();  // 623710                                 // 0x0062031c: jal 0x623710
    /* nop */                                                   // 0x00620320: nop 
    if (v0 == 0) goto label_0x620334;                           // 0x00620324: beqz $v0, 0x620334
    /* nop */                                                   // 0x00620328: nop 
    goto label_0x6204c4;                                        // 0x0062032c: b 0x6204c4
    v0 = 1;                                                     // 0x00620330: addiu $v0, $zero, 1
label_0x620334:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620334: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620358;                           // 0x00620338: bnez $v0, 0x620358
    a0 = s0;                                                    // 0x0062033c: move $a0, $s0
    func_00623720();  // 623720                                 // 0x00620340: jal 0x623720
    /* nop */                                                   // 0x00620344: nop 
    if (v0 == 0) goto label_0x620358;                           // 0x00620348: beqz $v0, 0x620358
    /* nop */                                                   // 0x0062034c: nop 
    goto label_0x6204c4;                                        // 0x00620350: b 0x6204c4
    v0 = 1;                                                     // 0x00620354: addiu $v0, $zero, 1
label_0x620358:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620358: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x62037c;                           // 0x0062035c: bnez $v0, 0x62037c
    a0 = s0;                                                    // 0x00620360: move $a0, $s0
    func_00624330();  // 624330                                 // 0x00620364: jal 0x624330
    /* nop */                                                   // 0x00620368: nop 
    if (v0 == 0) goto label_0x62037c;                           // 0x0062036c: beqz $v0, 0x62037c
    /* nop */                                                   // 0x00620370: nop 
    goto label_0x6204c4;                                        // 0x00620374: b 0x6204c4
    v0 = 1;                                                     // 0x00620378: addiu $v0, $zero, 1
label_0x62037c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0062037c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6203a0;                           // 0x00620380: bnez $v0, 0x6203a0
    a0 = s0;                                                    // 0x00620384: move $a0, $s0
    func_00623e60();  // 623e60                                 // 0x00620388: jal 0x623e60
    /* nop */                                                   // 0x0062038c: nop 
    if (v0 == 0) goto label_0x6203a0;                           // 0x00620390: beqz $v0, 0x6203a0
    /* nop */                                                   // 0x00620394: nop 
    goto label_0x6204c4;                                        // 0x00620398: b 0x6204c4
    v0 = 1;                                                     // 0x0062039c: addiu $v0, $zero, 1
label_0x6203a0:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006203a0: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6203c4;                           // 0x006203a4: bnez $v0, 0x6203c4
    a0 = s0;                                                    // 0x006203a8: move $a0, $s0
    func_00623380();  // 623380                                 // 0x006203ac: jal 0x623380
    /* nop */                                                   // 0x006203b0: nop 
    if (v0 == 0) goto label_0x6203c4;                           // 0x006203b4: beqz $v0, 0x6203c4
    /* nop */                                                   // 0x006203b8: nop 
    goto label_0x6204c4;                                        // 0x006203bc: b 0x6204c4
    v0 = 1;                                                     // 0x006203c0: addiu $v0, $zero, 1
label_0x6203c4:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006203c4: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6203e8;                           // 0x006203c8: bnez $v0, 0x6203e8
    a0 = s0;                                                    // 0x006203cc: move $a0, $s0
    func_00623470();  // 623470                                 // 0x006203d0: jal 0x623470
    /* nop */                                                   // 0x006203d4: nop 
    if (v0 == 0) goto label_0x6203e8;                           // 0x006203d8: beqz $v0, 0x6203e8
    /* nop */                                                   // 0x006203dc: nop 
    goto label_0x6204c4;                                        // 0x006203e0: b 0x6204c4
    v0 = 1;                                                     // 0x006203e4: addiu $v0, $zero, 1
label_0x6203e8:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006203e8: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x62040c;                           // 0x006203ec: bnez $v0, 0x62040c
    a0 = s0;                                                    // 0x006203f0: move $a0, $s0
    func_00622b00();  // 622b00                                 // 0x006203f4: jal 0x622b00
    a1 = 0;                                                     // 0x006203f8: move $a1, $zero
    if (v0 == 0) goto label_0x62040c;                           // 0x006203fc: beqz $v0, 0x62040c
    /* nop */                                                   // 0x00620400: nop 
    goto label_0x6204c4;                                        // 0x00620404: b 0x6204c4
    v0 = 1;                                                     // 0x00620408: addiu $v0, $zero, 1
label_0x62040c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0062040c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620430;                           // 0x00620410: bnez $v0, 0x620430
    a0 = s0;                                                    // 0x00620414: move $a0, $s0
    func_00622a70();  // 622a70                                 // 0x00620418: jal 0x622a70
    a1 = 0;                                                     // 0x0062041c: move $a1, $zero
    if (v0 == 0) goto label_0x620430;                           // 0x00620420: beqz $v0, 0x620430
    /* nop */                                                   // 0x00620424: nop 
    goto label_0x6204c4;                                        // 0x00620428: b 0x6204c4
    v0 = 1;                                                     // 0x0062042c: addiu $v0, $zero, 1
label_0x620430:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620430: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620454;                           // 0x00620434: bnez $v0, 0x620454
    a0 = s0;                                                    // 0x00620438: move $a0, $s0
    func_00622a10();  // 622a10                                 // 0x0062043c: jal 0x622a10
    a1 = 0;                                                     // 0x00620440: move $a1, $zero
    if (v0 == 0) goto label_0x620454;                           // 0x00620444: beqz $v0, 0x620454
    /* nop */                                                   // 0x00620448: nop 
    goto label_0x6204c4;                                        // 0x0062044c: b 0x6204c4
    v0 = 1;                                                     // 0x00620450: addiu $v0, $zero, 1
label_0x620454:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620454: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620478;                           // 0x00620458: bnez $v0, 0x620478
    a0 = s0;                                                    // 0x0062045c: move $a0, $s0
    func_00622b10();  // 622b10                                 // 0x00620460: jal 0x622b10
    a1 = 0;                                                     // 0x00620464: move $a1, $zero
    if (v0 == 0) goto label_0x620478;                           // 0x00620468: beqz $v0, 0x620478
    /* nop */                                                   // 0x0062046c: nop 
    goto label_0x6204c4;                                        // 0x00620470: b 0x6204c4
    v0 = 1;                                                     // 0x00620474: addiu $v0, $zero, 1
label_0x620478:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620478: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x62049c;                           // 0x0062047c: bnez $v0, 0x62049c
    a0 = s0;                                                    // 0x00620480: move $a0, $s0
    func_00622be0();  // 622be0                                 // 0x00620484: jal 0x622be0
    a1 = 0;                                                     // 0x00620488: move $a1, $zero
    if (v0 == 0) goto label_0x62049c;                           // 0x0062048c: beqz $v0, 0x62049c
    /* nop */                                                   // 0x00620490: nop 
    goto label_0x6204c4;                                        // 0x00620494: b 0x6204c4
    v0 = 1;                                                     // 0x00620498: addiu $v0, $zero, 1
label_0x62049c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0062049c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6204c4;                           // 0x006204a0: bnez $v0, 0x6204c4
    v0 = 0;                                                     // 0x006204a4: move $v0, $zero
    func_00623530();  // 623530                                 // 0x006204a8: jal 0x623530
    a0 = s0;                                                    // 0x006204ac: move $a0, $s0
    if (v0 == 0) goto label_0x6204c0;                           // 0x006204b0: beqz $v0, 0x6204c0
    /* nop */                                                   // 0x006204b4: nop 
    goto label_0x6204c4;                                        // 0x006204b8: b 0x6204c4
    v0 = 1;                                                     // 0x006204bc: addiu $v0, $zero, 1
label_0x6204c0:
    v0 = 0;                                                     // 0x006204c0: move $v0, $zero
label_0x6204c4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006204c4: ld $ra, 0x10($sp)
label_0x6204c8:
    s0 = *(vec128_t*)(sp);                                      // 0x006204c8: lq $s0, 0($sp)
    return;                                                     // 0x006204cc: jr $ra
    sp = sp + 0x20;                                             // 0x006204d0: addiu $sp, $sp, 0x20
}