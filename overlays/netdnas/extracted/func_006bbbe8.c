void func_006bbbe8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006bbbe8: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006bbbec: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x006bbbf0: move $s0, $a1
    v0 = s0 & 0x4000;                                           // 0x006bbbf4: andi $v0, $s0, 0x4000
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006bbbf8: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bbbfc: sd $s1, 8($sp)
    s2 = a2;                                                    // 0x006bbc00: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006bbc04: sd $s3, 0x18($sp)
    if (v0 == 0) goto label_0x6bc120;                           // 0x006bbc08: beqz $v0, 0x6bc120
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006bbc0c: sd $ra, 0x20($sp)
    s3 = s0 & 8;                                                // 0x006bbc10: andi $s3, $s0, 8
    if (s3 == 0) goto label_0x6bbe00;                           // 0x006bbc14: beqz $s3, 0x6bbe00
    v1 = s2 & 0xff;                                             // 0x006bbc18: andi $v1, $s2, 0xff
    v0 = ((unsigned)v1 < (unsigned)0x65) ? 1 : 0;               // 0x006bbc1c: sltiu $v0, $v1, 0x65
    if (v0 == 0) { s1 = s0 & 4; goto label_0x6bbe04; }          // 0x006bbc20: beqzl $v0, 0x6bbe04
    /* (delay slot executed only when the branch above is taken) */  // 0x006bbc24: andi $s1, $s0, 4
    v0 = v1 << 2;                                               // 0x006bbc28: sll $v0, $v1, 2
    v1 = 0x75 << 16;                                            // 0x006bbc2c: lui $v1, 0x75
    v1 = v1 + v0;                                               // 0x006bbc30: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + -0x4ca0);                           // 0x006bbc34: lw $v1, -0x4ca0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006bbc38: jr $v1
    /* nop */                                                   // 0x006bbc3c: nop 
label_0x6bbc40:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbc40: jal 0x6bcdc8
    a0 = 0x40;                                                  // 0x006bbc44: addiu $a0, $zero, 0x40
    goto label_0x6bbe04;                                        // 0x006bbc48: b 0x6bbe04
    s1 = s0 & 4;                                                // 0x006bbc4c: andi $s1, $s0, 4
label_0x6bbc50:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbc50: jal 0x6bcdc8
    a0 = 0x41;                                                  // 0x006bbc54: addiu $a0, $zero, 0x41
    goto label_0x6bbe04;                                        // 0x006bbc58: b 0x6bbe04
    s1 = s0 & 4;                                                // 0x006bbc5c: andi $s1, $s0, 4
label_0x6bbc60:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbc60: jal 0x6bcdc8
    a0 = 0x42;                                                  // 0x006bbc64: addiu $a0, $zero, 0x42
    goto label_0x6bbe04;                                        // 0x006bbc68: b 0x6bbe04
    s1 = s0 & 4;                                                // 0x006bbc6c: andi $s1, $s0, 4
label_0x6bbc70:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbc70: jal 0x6bcdc8
    a0 = 0x43;                                                  // 0x006bbc74: addiu $a0, $zero, 0x43
    goto label_0x6bbe04;                                        // 0x006bbc78: b 0x6bbe04
    s1 = s0 & 4;                                                // 0x006bbc7c: andi $s1, $s0, 4
label_0x6bbc80:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbc80: jal 0x6bcdc8
    a0 = 0x44;                                                  // 0x006bbc84: addiu $a0, $zero, 0x44
    goto label_0x6bbe04;                                        // 0x006bbc88: b 0x6bbe04
    s1 = s0 & 4;                                                // 0x006bbc8c: andi $s1, $s0, 4
label_0x6bbc90:
    goto label_0x6bbdcc;                                        // 0x006bbc90: b 0x6bbdcc
    a0 = 0x45;                                                  // 0x006bbc94: addiu $a0, $zero, 0x45
label_0x6bbc98:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbc98: jal 0x6bcdc8
    a0 = 0x46;                                                  // 0x006bbc9c: addiu $a0, $zero, 0x46
    goto label_0x6bbe04;                                        // 0x006bbca0: b 0x6bbe04
    s1 = s0 & 4;                                                // 0x006bbca4: andi $s1, $s0, 4
label_0x6bbca8:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbca8: jal 0x6bcdc8
    a0 = 0x47;                                                  // 0x006bbcac: addiu $a0, $zero, 0x47
    goto label_0x6bbe04;                                        // 0x006bbcb0: b 0x6bbe04
    s1 = s0 & 4;                                                // 0x006bbcb4: andi $s1, $s0, 4
label_0x6bbcb8:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbcb8: jal 0x6bcdc8
    a0 = 0x48;                                                  // 0x006bbcbc: addiu $a0, $zero, 0x48
    goto label_0x6bbe04;                                        // 0x006bbcc0: b 0x6bbe04
    s1 = s0 & 4;                                                // 0x006bbcc4: andi $s1, $s0, 4
label_0x6bbcc8:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbcc8: jal 0x6bcdc8
    a0 = 0x49;                                                  // 0x006bbccc: addiu $a0, $zero, 0x49
    goto label_0x6bbe04;                                        // 0x006bbcd0: b 0x6bbe04
    s1 = s0 & 4;                                                // 0x006bbcd4: andi $s1, $s0, 4
label_0x6bbcd8:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbcd8: jal 0x6bcdc8
    a0 = 0x4a;                                                  // 0x006bbcdc: addiu $a0, $zero, 0x4a
    goto label_0x6bbe04;                                        // 0x006bbce0: b 0x6bbe04
    s1 = s0 & 4;                                                // 0x006bbce4: andi $s1, $s0, 4
label_0x6bbce8:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbce8: jal 0x6bcdc8
    a0 = 0x4b;                                                  // 0x006bbcec: addiu $a0, $zero, 0x4b
    goto label_0x6bbe04;                                        // 0x006bbcf0: b 0x6bbe04
    s1 = s0 & 4;                                                // 0x006bbcf4: andi $s1, $s0, 4
label_0x6bbcf8:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbcf8: jal 0x6bcdc8
    a0 = 0x80;                                                  // 0x006bbcfc: addiu $a0, $zero, 0x80
    goto label_0x6bbe04;                                        // 0x006bbd00: b 0x6bbe04
    s1 = s0 & 4;                                                // 0x006bbd04: andi $s1, $s0, 4
label_0x6bbd08:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbd08: jal 0x6bcdc8
    a0 = 0x81;                                                  // 0x006bbd0c: addiu $a0, $zero, 0x81
    goto label_0x6bbe04;                                        // 0x006bbd10: b 0x6bbe04
    s1 = s0 & 4;                                                // 0x006bbd14: andi $s1, $s0, 4
label_0x6bbd18:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbd18: jal 0x6bcdc8
    a0 = 0x82;                                                  // 0x006bbd1c: addiu $a0, $zero, 0x82
    goto label_0x6bbe04;                                        // 0x006bbd20: b 0x6bbe04
    s1 = s0 & 4;                                                // 0x006bbd24: andi $s1, $s0, 4
label_0x6bbd28:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbd28: jal 0x6bcdc8
    a0 = 0x83;                                                  // 0x006bbd2c: addiu $a0, $zero, 0x83
    goto label_0x6bbe04;                                        // 0x006bbd30: b 0x6bbe04
    s1 = s0 & 4;                                                // 0x006bbd34: andi $s1, $s0, 4
label_0x6bbd38:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbd38: jal 0x6bcdc8
    a0 = 0x84;                                                  // 0x006bbd3c: addiu $a0, $zero, 0x84
    goto label_0x6bbe04;                                        // 0x006bbd40: b 0x6bbe04
    s1 = s0 & 4;                                                // 0x006bbd44: andi $s1, $s0, 4
label_0x6bbd48:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbd48: jal 0x6bcdc8
    a0 = 0x85;                                                  // 0x006bbd4c: addiu $a0, $zero, 0x85
    goto label_0x6bbe04;                                        // 0x006bbd50: b 0x6bbe04
    s1 = s0 & 4;                                                // 0x006bbd54: andi $s1, $s0, 4
label_0x6bbd58:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbd58: jal 0x6bcdc8
    a0 = 0x86;                                                  // 0x006bbd5c: addiu $a0, $zero, 0x86
    goto label_0x6bbe04;                                        // 0x006bbd60: b 0x6bbe04
    s1 = s0 & 4;                                                // 0x006bbd64: andi $s1, $s0, 4
label_0x6bbd68:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbd68: jal 0x6bcdc8
    a0 = 0x87;                                                  // 0x006bbd6c: addiu $a0, $zero, 0x87
    goto label_0x6bbe04;                                        // 0x006bbd70: b 0x6bbe04
    s1 = s0 & 4;                                                // 0x006bbd74: andi $s1, $s0, 4
label_0x6bbd78:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbd78: jal 0x6bcdc8
    a0 = 0x88;                                                  // 0x006bbd7c: addiu $a0, $zero, 0x88
    goto label_0x6bbe04;                                        // 0x006bbd80: b 0x6bbe04
    s1 = s0 & 4;                                                // 0x006bbd84: andi $s1, $s0, 4
label_0x6bbd88:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbd88: jal 0x6bcdc8
    a0 = 0x89;                                                  // 0x006bbd8c: addiu $a0, $zero, 0x89
    goto label_0x6bbe04;                                        // 0x006bbd90: b 0x6bbe04
    s1 = s0 & 4;                                                // 0x006bbd94: andi $s1, $s0, 4
label_0x6bbd98:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbd98: jal 0x6bcdc8
    a0 = 0x8a;                                                  // 0x006bbd9c: addiu $a0, $zero, 0x8a
    goto label_0x6bbe04;                                        // 0x006bbda0: b 0x6bbe04
    s1 = s0 & 4;                                                // 0x006bbda4: andi $s1, $s0, 4
label_0x6bbda8:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbda8: jal 0x6bcdc8
    a0 = 0x8b;                                                  // 0x006bbdac: addiu $a0, $zero, 0x8b
    goto label_0x6bbe04;                                        // 0x006bbdb0: b 0x6bbe04
    s1 = s0 & 4;                                                // 0x006bbdb4: andi $s1, $s0, 4
label_0x6bbdb8:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbdb8: jal 0x6bcdc8
    a0 = 0x60;                                                  // 0x006bbdbc: addiu $a0, $zero, 0x60
    goto label_0x6bbe04;                                        // 0x006bbdc0: b 0x6bbe04
    s1 = s0 & 4;                                                // 0x006bbdc4: andi $s1, $s0, 4
label_0x6bbdc8:
    a0 = 0x61;                                                  // 0x006bbdc8: addiu $a0, $zero, 0x61
label_0x6bbdcc:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbdcc: jal 0x6bcdc8
    s1 = s0 & 4;                                                // 0x006bbdd0: andi $s1, $s0, 4
    v1 = 0x74 << 16;                                            // 0x006bbdd4: lui $v1, 0x74
    v0 = 1;                                                     // 0x006bbdd8: addiu $v0, $zero, 1
    goto label_0x6bbe04;                                        // 0x006bbddc: b 0x6bbe04
    g_0074071c = v0;  // Global at 0x0074071c                   // 0x006bbde0: sw $v0, 0x71c($v1)
    /* nop */                                                   // 0x006bbde4: nop 
label_0x6bbde8:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbde8: jal 0x6bcdc8
    a0 = 0x62;                                                  // 0x006bbdec: addiu $a0, $zero, 0x62
    goto label_0x6bbe04;                                        // 0x006bbdf0: b 0x6bbe04
    s1 = s0 & 4;                                                // 0x006bbdf4: andi $s1, $s0, 4
label_0x6bbdf8:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbdf8: jal 0x6bcdc8
    a0 = 0x63;                                                  // 0x006bbdfc: addiu $a0, $zero, 0x63
label_0x6bbe00:
    s1 = s0 & 4;                                                // 0x006bbe00: andi $s1, $s0, 4
label_0x6bbe04:
    if (s1 == 0) goto label_0x6bbfe8;                           // 0x006bbe04: beqz $s1, 0x6bbfe8
    a2 = s2 & 0xff;                                             // 0x006bbe08: andi $a2, $s2, 0xff
    v0 = ((unsigned)a2 < (unsigned)0x65) ? 1 : 0;               // 0x006bbe0c: sltiu $v0, $a2, 0x65
    if (v0 == 0) goto label_0x6bbfec;                           // 0x006bbe10: beqz $v0, 0x6bbfec
    v0 = 0x7c << 16;                                            // 0x006bbe14: lui $v0, 0x7c
    v0 = a2 << 2;                                               // 0x006bbe18: sll $v0, $a2, 2
    v1 = 0x75 << 16;                                            // 0x006bbe1c: lui $v1, 0x75
    v1 = v1 + v0;                                               // 0x006bbe20: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + -0x4b00);                           // 0x006bbe24: lw $v1, -0x4b00($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006bbe28: jr $v1
    /* nop */                                                   // 0x006bbe2c: nop 
label_0x6bbe30:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbe30: jal 0x6bcdc8
    a0 = 0x50;                                                  // 0x006bbe34: addiu $a0, $zero, 0x50
    goto label_0x6bbfec;                                        // 0x006bbe38: b 0x6bbfec
    v0 = 0x7c << 16;                                            // 0x006bbe3c: lui $v0, 0x7c
label_0x6bbe40:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbe40: jal 0x6bcdc8
    a0 = 0x51;                                                  // 0x006bbe44: addiu $a0, $zero, 0x51
    goto label_0x6bbfec;                                        // 0x006bbe48: b 0x6bbfec
    v0 = 0x7c << 16;                                            // 0x006bbe4c: lui $v0, 0x7c
label_0x6bbe50:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbe50: jal 0x6bcdc8
    a0 = 0x52;                                                  // 0x006bbe54: addiu $a0, $zero, 0x52
    goto label_0x6bbfec;                                        // 0x006bbe58: b 0x6bbfec
    v0 = 0x7c << 16;                                            // 0x006bbe5c: lui $v0, 0x7c
label_0x6bbe60:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbe60: jal 0x6bcdc8
    a0 = 0x53;                                                  // 0x006bbe64: addiu $a0, $zero, 0x53
    goto label_0x6bbfec;                                        // 0x006bbe68: b 0x6bbfec
    v0 = 0x7c << 16;                                            // 0x006bbe6c: lui $v0, 0x7c
label_0x6bbe70:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbe70: jal 0x6bcdc8
    a0 = 0x54;                                                  // 0x006bbe74: addiu $a0, $zero, 0x54
    goto label_0x6bbfec;                                        // 0x006bbe78: b 0x6bbfec
    v0 = 0x7c << 16;                                            // 0x006bbe7c: lui $v0, 0x7c
label_0x6bbe80:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbe80: jal 0x6bcdc8
    a0 = 0x55;                                                  // 0x006bbe84: addiu $a0, $zero, 0x55
    goto label_0x6bbfec;                                        // 0x006bbe88: b 0x6bbfec
    v0 = 0x7c << 16;                                            // 0x006bbe8c: lui $v0, 0x7c
label_0x6bbe90:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbe90: jal 0x6bcdc8
    a0 = 0x56;                                                  // 0x006bbe94: addiu $a0, $zero, 0x56
    goto label_0x6bbfec;                                        // 0x006bbe98: b 0x6bbfec
    v0 = 0x7c << 16;                                            // 0x006bbe9c: lui $v0, 0x7c
label_0x6bbea0:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbea0: jal 0x6bcdc8
    a0 = 0x57;                                                  // 0x006bbea4: addiu $a0, $zero, 0x57
    goto label_0x6bbfec;                                        // 0x006bbea8: b 0x6bbfec
    v0 = 0x7c << 16;                                            // 0x006bbeac: lui $v0, 0x7c
label_0x6bbeb0:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbeb0: jal 0x6bcdc8
    a0 = 0x58;                                                  // 0x006bbeb4: addiu $a0, $zero, 0x58
    goto label_0x6bbfec;                                        // 0x006bbeb8: b 0x6bbfec
    v0 = 0x7c << 16;                                            // 0x006bbebc: lui $v0, 0x7c
label_0x6bbec0:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbec0: jal 0x6bcdc8
    a0 = 0x59;                                                  // 0x006bbec4: addiu $a0, $zero, 0x59
    goto label_0x6bbfec;                                        // 0x006bbec8: b 0x6bbfec
    v0 = 0x7c << 16;                                            // 0x006bbecc: lui $v0, 0x7c
label_0x6bbed0:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbed0: jal 0x6bcdc8
    a0 = 0x5a;                                                  // 0x006bbed4: addiu $a0, $zero, 0x5a
    goto label_0x6bbfec;                                        // 0x006bbed8: b 0x6bbfec
    v0 = 0x7c << 16;                                            // 0x006bbedc: lui $v0, 0x7c
label_0x6bbee0:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbee0: jal 0x6bcdc8
    a0 = 0x5b;                                                  // 0x006bbee4: addiu $a0, $zero, 0x5b
    goto label_0x6bbfec;                                        // 0x006bbee8: b 0x6bbfec
    v0 = 0x7c << 16;                                            // 0x006bbeec: lui $v0, 0x7c
label_0x6bbef0:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbef0: jal 0x6bcdc8
    a0 = 0x90;                                                  // 0x006bbef4: addiu $a0, $zero, 0x90
    goto label_0x6bbfec;                                        // 0x006bbef8: b 0x6bbfec
    v0 = 0x7c << 16;                                            // 0x006bbefc: lui $v0, 0x7c
label_0x6bbf00:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbf00: jal 0x6bcdc8
    a0 = 0x91;                                                  // 0x006bbf04: addiu $a0, $zero, 0x91
    goto label_0x6bbfec;                                        // 0x006bbf08: b 0x6bbfec
    v0 = 0x7c << 16;                                            // 0x006bbf0c: lui $v0, 0x7c
label_0x6bbf10:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbf10: jal 0x6bcdc8
    a0 = 0x92;                                                  // 0x006bbf14: addiu $a0, $zero, 0x92
    goto label_0x6bbfec;                                        // 0x006bbf18: b 0x6bbfec
    v0 = 0x7c << 16;                                            // 0x006bbf1c: lui $v0, 0x7c
label_0x6bbf20:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbf20: jal 0x6bcdc8
    a0 = 0x93;                                                  // 0x006bbf24: addiu $a0, $zero, 0x93
    goto label_0x6bbfec;                                        // 0x006bbf28: b 0x6bbfec
    v0 = 0x7c << 16;                                            // 0x006bbf2c: lui $v0, 0x7c
label_0x6bbf30:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbf30: jal 0x6bcdc8
    a0 = 0x94;                                                  // 0x006bbf34: addiu $a0, $zero, 0x94
    goto label_0x6bbfec;                                        // 0x006bbf38: b 0x6bbfec
    v0 = 0x7c << 16;                                            // 0x006bbf3c: lui $v0, 0x7c
label_0x6bbf40:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbf40: jal 0x6bcdc8
    a0 = 0x95;                                                  // 0x006bbf44: addiu $a0, $zero, 0x95
    goto label_0x6bbfec;                                        // 0x006bbf48: b 0x6bbfec
    v0 = 0x7c << 16;                                            // 0x006bbf4c: lui $v0, 0x7c
label_0x6bbf50:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbf50: jal 0x6bcdc8
    a0 = 0x96;                                                  // 0x006bbf54: addiu $a0, $zero, 0x96
    goto label_0x6bbfec;                                        // 0x006bbf58: b 0x6bbfec
    v0 = 0x7c << 16;                                            // 0x006bbf5c: lui $v0, 0x7c
label_0x6bbf60:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbf60: jal 0x6bcdc8
    a0 = 0x97;                                                  // 0x006bbf64: addiu $a0, $zero, 0x97
    goto label_0x6bbfec;                                        // 0x006bbf68: b 0x6bbfec
    v0 = 0x7c << 16;                                            // 0x006bbf6c: lui $v0, 0x7c
label_0x6bbf70:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbf70: jal 0x6bcdc8
    a0 = 0x98;                                                  // 0x006bbf74: addiu $a0, $zero, 0x98
    goto label_0x6bbfec;                                        // 0x006bbf78: b 0x6bbfec
    v0 = 0x7c << 16;                                            // 0x006bbf7c: lui $v0, 0x7c
label_0x6bbf80:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbf80: jal 0x6bcdc8
    a0 = 0x99;                                                  // 0x006bbf84: addiu $a0, $zero, 0x99
    goto label_0x6bbfec;                                        // 0x006bbf88: b 0x6bbfec
    v0 = 0x7c << 16;                                            // 0x006bbf8c: lui $v0, 0x7c
label_0x6bbf90:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbf90: jal 0x6bcdc8
    a0 = 0x9a;                                                  // 0x006bbf94: addiu $a0, $zero, 0x9a
    goto label_0x6bbfec;                                        // 0x006bbf98: b 0x6bbfec
    v0 = 0x7c << 16;                                            // 0x006bbf9c: lui $v0, 0x7c
label_0x6bbfa0:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbfa0: jal 0x6bcdc8
    a0 = 0x9b;                                                  // 0x006bbfa4: addiu $a0, $zero, 0x9b
    goto label_0x6bbfec;                                        // 0x006bbfa8: b 0x6bbfec
    v0 = 0x7c << 16;                                            // 0x006bbfac: lui $v0, 0x7c
label_0x6bbfb0:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbfb0: jal 0x6bcdc8
    a0 = 0x70;                                                  // 0x006bbfb4: addiu $a0, $zero, 0x70
    goto label_0x6bbfec;                                        // 0x006bbfb8: b 0x6bbfec
    v0 = 0x7c << 16;                                            // 0x006bbfbc: lui $v0, 0x7c
label_0x6bbfc0:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbfc0: jal 0x6bcdc8
    a0 = 0x71;                                                  // 0x006bbfc4: addiu $a0, $zero, 0x71
    goto label_0x6bbfec;                                        // 0x006bbfc8: b 0x6bbfec
    v0 = 0x7c << 16;                                            // 0x006bbfcc: lui $v0, 0x7c
label_0x6bbfd0:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbfd0: jal 0x6bcdc8
    a0 = 0x72;                                                  // 0x006bbfd4: addiu $a0, $zero, 0x72
    goto label_0x6bbfec;                                        // 0x006bbfd8: b 0x6bbfec
    v0 = 0x7c << 16;                                            // 0x006bbfdc: lui $v0, 0x7c
label_0x6bbfe0:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbfe0: jal 0x6bcdc8
    a0 = 0x73;                                                  // 0x006bbfe4: addiu $a0, $zero, 0x73
label_0x6bbfe8:
    v0 = 0x7c << 16;                                            // 0x006bbfe8: lui $v0, 0x7c
label_0x6bbfec:
    a0 = 2;                                                     // 0x006bbfec: addiu $a0, $zero, 2
    v1 = g_007c05f4;  // Global at 0x007c05f4                   // 0x006bbff0: lw $v1, 0x5f4($v0)
    if (v1 != a0) goto label_0x6bc060;                          // 0x006bbff4: bne $v1, $a0, 0x6bc060
    s0 = 0x74 << 16;                                            // 0x006bbff8: lui $s0, 0x74
    s0 = 0x74 << 16;                                            // 0x006bbffc: lui $s0, 0x74
    v0 = g_00740720;  // Global at 0x00740720                   // 0x006bc000: lw $v0, 0x720($s0)
    if (v0 <= 0) { s0 = *(int64_t*)(sp); goto label_0x6bc124; } // 0x006bc004: blezl $v0, 0x6bc124
    /* (delay slot executed only when the branch above is taken) */  // 0x006bc008: ld $s0, 0($sp)
    v0 = 0x74 << 16;                                            // 0x006bc00c: lui $v0, 0x74
    a0 = 3;                                                     // 0x006bc010: addiu $a0, $zero, 3
    v1 = g_00740728;  // Global at 0x00740728                   // 0x006bc014: lw $v1, 0x728($v0)
    if (v1 != a0) { v0 = 0x7c << 16; goto label_0x6bc02c; }     // 0x006bc018: bnel $v1, $a0, 0x6bc02c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bc01c: lui $v0, 0x7c
    func_006bcd48();  // 6bcd48                                 // 0x006bc020: jal 0x6bcd48
    /* nop */                                                   // 0x006bc024: nop 
    v0 = 0x7c << 16;                                            // 0x006bc028: lui $v0, 0x7c
label_0x6bc02c:
    a0 = 0;                                                     // 0x006bc02c: move $a0, $zero
    a1 = 0x007c0800;  // v0 + 0x800                             // 0x006bc030: addiu $a1, $v0, 0x800
    /* nop */                                                   // 0x006bc034: nop 
label_0x6bc038:
    v1 = a1 + a0;                                               // 0x006bc038: addu $v1, $a1, $a0
    a0 = a0 + 1;                                                // 0x006bc03c: addiu $a0, $a0, 1
    v0 = ((unsigned)a0 < (unsigned)0x32) ? 1 : 0;               // 0x006bc040: sltiu $v0, $a0, 0x32
    /* nop */                                                   // 0x006bc044: nop 
    /* nop */                                                   // 0x006bc048: nop 
    if (v0 != 0) goto label_0x6bc038;                           // 0x006bc04c: bnez $v0, 0x6bc038
    *(uint8_t*)(v1) = 0;                                        // 0x006bc050: sb $zero, 0($v1)
    goto label_0x6bc120;                                        // 0x006bc054: b 0x6bc120
    *(uint32_t*)((s0) + 0x720) = 0;                             // 0x006bc058: sw $zero, 0x720($s0)
    /* nop */                                                   // 0x006bc05c: nop 
label_0x6bc060:
    v0 = *(int32_t*)((s0) + 0x714);                             // 0x006bc060: lw $v0, 0x714($s0)
    if (v0 <= 0) { s0 = 0x74 << 16; goto label_0x6bc0c4; }      // 0x006bc064: blezl $v0, 0x6bc0c4
    /* (delay slot executed only when the branch above is taken) */  // 0x006bc068: lui $s0, 0x74
    if (s1 == 0) goto label_0x6bc0c0;                           // 0x006bc06c: beqz $s1, 0x6bc0c0
    v0 = 0x74 << 16;                                            // 0x006bc070: lui $v0, 0x74
    a0 = 3;                                                     // 0x006bc074: addiu $a0, $zero, 3
    v1 = g_00740728;  // Global at 0x00740728                   // 0x006bc078: lw $v1, 0x728($v0)
    if (v1 != a0) { v0 = 0x7c << 16; goto label_0x6bc090; }     // 0x006bc07c: bnel $v1, $a0, 0x6bc090
    /* (delay slot executed only when the branch above is taken) */  // 0x006bc080: lui $v0, 0x7c
    func_006bcd48();  // 6bcd48                                 // 0x006bc084: jal 0x6bcd48
    /* nop */                                                   // 0x006bc088: nop 
    v0 = 0x7c << 16;                                            // 0x006bc08c: lui $v0, 0x7c
label_0x6bc090:
    a0 = 0;                                                     // 0x006bc090: move $a0, $zero
    a1 = 0x007c05f8;  // v0 + 0x5f8                             // 0x006bc094: addiu $a1, $v0, 0x5f8
label_0x6bc098:
    v1 = a1 + a0;                                               // 0x006bc098: addu $v1, $a1, $a0
    a0 = a0 + 1;                                                // 0x006bc09c: addiu $a0, $a0, 1
    v0 = ((unsigned)a0 < (unsigned)0x100) ? 1 : 0;              // 0x006bc0a0: sltiu $v0, $a0, 0x100
    /* nop */                                                   // 0x006bc0a4: nop 
    /* nop */                                                   // 0x006bc0a8: nop 
    if (v0 != 0) goto label_0x6bc098;                           // 0x006bc0ac: bnez $v0, 0x6bc098
    *(uint8_t*)(v1) = 0;                                        // 0x006bc0b0: sb $zero, 0($v1)
    goto label_0x6bc120;                                        // 0x006bc0b4: b 0x6bc120
    *(uint32_t*)((s0) + 0x714) = 0;                             // 0x006bc0b8: sw $zero, 0x714($s0)
    /* nop */                                                   // 0x006bc0bc: nop 
label_0x6bc0c0:
    s0 = 0x74 << 16;                                            // 0x006bc0c0: lui $s0, 0x74
label_0x6bc0c4:
    v0 = g_00740718;  // Global at 0x00740718                   // 0x006bc0c4: lw $v0, 0x718($s0)
    if (v0 <= 0) { s0 = *(int64_t*)(sp); goto label_0x6bc124; } // 0x006bc0c8: blezl $v0, 0x6bc124
    /* (delay slot executed only when the branch above is taken) */  // 0x006bc0cc: ld $s0, 0($sp)
    if (s3 == 0) goto label_0x6bc120;                           // 0x006bc0d0: beqz $s3, 0x6bc120
    v0 = 0x74 << 16;                                            // 0x006bc0d4: lui $v0, 0x74
    a0 = 3;                                                     // 0x006bc0d8: addiu $a0, $zero, 3
    v1 = g_00740728;  // Global at 0x00740728                   // 0x006bc0dc: lw $v1, 0x728($v0)
    if (v1 != a0) { v0 = 0x7c << 16; goto label_0x6bc0f4; }     // 0x006bc0e0: bnel $v1, $a0, 0x6bc0f4
    /* (delay slot executed only when the branch above is taken) */  // 0x006bc0e4: lui $v0, 0x7c
    func_006bcd48();  // 6bcd48                                 // 0x006bc0e8: jal 0x6bcd48
    /* nop */                                                   // 0x006bc0ec: nop 
    v0 = 0x7c << 16;                                            // 0x006bc0f0: lui $v0, 0x7c
label_0x6bc0f4:
    a0 = 0;                                                     // 0x006bc0f4: move $a0, $zero
    a1 = 0x007c06f8;  // v0 + 0x6f8                             // 0x006bc0f8: addiu $a1, $v0, 0x6f8
    /* nop */                                                   // 0x006bc0fc: nop 
label_0x6bc100:
    v1 = a1 + a0;                                               // 0x006bc100: addu $v1, $a1, $a0
    a0 = a0 + 1;                                                // 0x006bc104: addiu $a0, $a0, 1
    v0 = ((unsigned)a0 < (unsigned)0x100) ? 1 : 0;              // 0x006bc108: sltiu $v0, $a0, 0x100
    /* nop */                                                   // 0x006bc10c: nop 
    /* nop */                                                   // 0x006bc110: nop 
    if (v0 != 0) goto label_0x6bc100;                           // 0x006bc114: bnez $v0, 0x6bc100
    *(uint8_t*)(v1) = 0;                                        // 0x006bc118: sb $zero, 0($v1)
    *(uint32_t*)((s0) + 0x718) = 0;                             // 0x006bc11c: sw $zero, 0x718($s0)
label_0x6bc120:
    s0 = *(int64_t*)(sp);                                       // 0x006bc120: ld $s0, 0($sp)
label_0x6bc124:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bc124: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bc128: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006bc12c: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006bc130: ld $ra, 0x20($sp)
    return;                                                     // 0x006bc134: jr $ra
    sp = sp + 0x30;                                             // 0x006bc138: addiu $sp, $sp, 0x30
}