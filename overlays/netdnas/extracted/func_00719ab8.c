void func_00719ab8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x00719ab8: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x00719abc: sd $s2, 0x70($sp)
    s2 = a1 & 0xff;                                             // 0x00719ac0: andi $s2, $a1, 0xff
    *(uint64_t*)((sp) + 0x90) = s6;                             // 0x00719ac4: sd $s6, 0x90($sp)
    s6 = a2;                                                    // 0x00719ac8: move $s6, $a2
    *(uint64_t*)((sp) + 0x98) = s7;                             // 0x00719acc: sd $s7, 0x98($sp)
    s7 = a0;                                                    // 0x00719ad0: move $s7, $a0
    *(uint64_t*)((sp) + 0x60) = s0;                             // 0x00719ad4: sd $s0, 0x60($sp)
    *(uint64_t*)((sp) + 0x68) = s1;                             // 0x00719ad8: sd $s1, 0x68($sp)
    *(uint64_t*)((sp) + 0x78) = s3;                             // 0x00719adc: sd $s3, 0x78($sp)
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x00719ae0: sd $s4, 0x80($sp)
    *(uint64_t*)((sp) + 0x88) = s5;                             // 0x00719ae4: sd $s5, 0x88($sp)
    *(uint64_t*)((sp) + 0xa0) = fp;                             // 0x00719ae8: sd $fp, 0xa0($sp)
    *(uint64_t*)((sp) + 0xa8) = ra;                             // 0x00719aec: sd $ra, 0xa8($sp)
    *(float*)((sp) + 0xc0) = FPU_F22;  // Store float           // 0x00719af0: swc1 $f22, 0xc0($sp)
    *(float*)((sp) + 0xb8) = FPU_F21;  // Store float           // 0x00719af4: swc1 $f21, 0xb8($sp)
    *(float*)((sp) + 0xb0) = FPU_F20;  // Store float           // 0x00719af8: swc1 $f20, 0xb0($sp)
    v1 = 0x72 << 16;                                            // 0x00719afc: lui $v1, 0x72
    v1 = 0x00719b48;  // v1 + -0x64b8                           // 0x00719b00: addiu $v1, $v1, -0x64b8
    v0 = g_00719b48;  // Global at 0x00719b48                   // 0x00719b04: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x719b28;                           // 0x00719b08: bnez $v0, 0x719b28
    /* nop */                                                   // 0x00719b0c: nop 
    a0 = 0x72 << 16;                                            // 0x00719b10: lui $a0, 0x72
    a0 = 0x00719b5c;  // a0 + -0x64a4                           // 0x00719b14: addiu $a0, $a0, -0x64a4
    a3 = g_00719b50;  // Global at 0x00719b50                   // 0x00719b18: lw $a3, 8($v1)
    a1 = g_00719b54;  // Global at 0x00719b54                   // 0x00719b1c: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x00719b20: jal 0x714f00
    a2 = g_00719b4c;  // Global at 0x00719b4c                   // 0x00719b24: lw $a2, 4($v1)
label_0x719b28:
    goto label_0x719b5c;                                        // 0x00719b28: b 0x719b5c
    /* nop */                                                   // 0x00719b2c: nop 
    t8 = *(int16_t*)((a0) + 0x6343);                            // 0x00719b30: lh $t8, 0x6343($a0)
    *(uint8_t*)((fp) + -0x77) = ra;                             // 0x00719b34: sb $ra, -0x77($fp)
    *(uint64_t*)((v1) + -0x6e4e) = s5;                          // 0x00719b38: sd $s5, -0x6e4e($v1)
    t0 = *(int32_t*)((t0) + 0x3add);                            // 0x00719b3c: lw $t0, 0x3add($t0)
    t5 = *(int16_t*)((a0) + -0x76d5);                           // 0x00719b40: lh $t5, -0x76d5($a0)
    v1 = t6 + -0x7c68;                                          // 0x00719b44: addiu $v1, $t6, -0x7c68
    /* nop */                                                   // 0x00719b48: nop 
    /* swl $s2, 0x7f5($t9) */                                   // 0x00719b4c: swl $s2, 0x7f5($t9)
    /* .word 0xd607ad08 (not an instruction) */                 // 0x00719b50: .word 0xd607ad08
    /* swl $s2, 0x40d($t9) */                                   // 0x00719b54: swl $s2, 0x40d($t9)
    /* nop */                                                   // 0x00719b58: nop 
label_0x719b5c:
    s5 = 0x7c << 16;                                            // 0x00719b5c: lui $s5, 0x7c
    FPU_F26 = *(float*)((a0) + -0x6fd6);  // Load float         // 0x00719b60: lwc1 $f26, -0x6fd6($a0)
    if (sp == a2) goto label_0x718fa8;                          // 0x00719b64: beq $sp, $a2, 0x718fa8
    a2 = *(uint8_t*)((sp) + -0x202c);                           // 0x00719b68: lbu $a2, -0x202c($sp)
    if (v0 == k1) goto label_0x721718;                          // 0x00719b6c: beq $v0, $k1, 0x721718
    if (s2 == k0) goto label_0x719004;                          // 0x00719b70: beq $s2, $k0, 0x719004
    if (v0 == k1) goto label_0x7215a0;                          // 0x00719b74: beq $v0, $k1, 0x7215a0
    if (v0 == k0) goto label_0x718fcc;                          // 0x00719b78: beq $v0, $k0, 0x718fcc
    if (v0 == k1) goto label_0x721628;                          // 0x00719b7c: beq $v0, $k1, 0x721628
    func_00719618();  // 719618                                 // 0x00719b80: jal 0x719618
    if (a3 != t6) goto label_0x71ae30;                          // 0x00719b84: bne $a3, $t6, 0x71ae30
    s3 = 0x007c1080;  // s5 + 0x1080                            // 0x00719b88: addiu $s3, $s5, 0x1080
    if (a3 != t6) goto label_0x71d430;                          // 0x00719b8c: bne $a3, $t6, 0x71d430
    if (v0 == k0) { if (v0 != k0) goto label_0x71cc38; goto label_0x719434; }  // 0x00719b90: beql $v0, $k0, 0x719434
    /* (delay slot executed only when the branch above is taken) */  // 0x00719b94: bne $v0, $k0, 0x71cc38
    func_0071a158();  // 71a158                                 // 0x00719b98: jal 0x71a158
    if (v0 != k0) goto label_0x71cc40;                          // 0x00719b9c: bne $v0, $k0, 0x71cc40
    if (v0 > 0) goto label_0x720c4c;                            // 0x00719ba0: bgtz $v0, 0x720c4c
    if (a2 != k1) goto label_0x71ec50;                          // 0x00719ba4: bne $a2, $k1, 0x71ec50
    /* .word 0xd4de04a9 (not an instruction) */                 // 0x00719ba8: .word 0xd4de04a9
    if (v0 != fp) { if (v0 != k0) goto label_0x71cc54; goto label_0x6fec50; }  // 0x00719bac: bnel $v0, $fp, 0x6fec50
    /* (delay slot executed only when the branch above is taken) */  // 0x00719bb0: bne $v0, $k0, 0x71cc54
    if (v0 != k0) goto label_0x71cc58;                          // 0x00719bb4: bne $v0, $k0, 0x71cc58
    /* .word 0x4c571428 (not an instruction) */                 // 0x00719bb8: .word 0x4c571428
    /* .word 0x40531428 (not an instruction) */                 // 0x00719bbc: .word 0x40531428
    if (a0 != v1) goto label_0x71f664;                          // 0x00719bc0: bne $a0, $v1, 0x71f664
    if (t6 != t3) goto label_0x71ec68;                          // 0x00719bc4: bne $t6, $t3, 0x71ec68
    if (v0 > 0) goto label_0x720bec;                            // 0x00719bc8: bgtz $v0, 0x720bec
    if (v0 != t7) goto label_0x71fc70;                          // 0x00719bcc: bne $v0, $t7, 0x71fc70
    if (s2 <= 0) goto label_0x702c54;                           // 0x00719bd0: blez $s2, 0x702c54
    ra = FPU_CTRL2;                                             // 0x00719bd4: cfc1 $ra, $2
    if (t6 != t3) goto label_0x71ec7c;                          // 0x00719bd8: bne $t6, $t3, 0x71ec7c
    if (v0 > 0) goto label_0x720c00;                            // 0x00719bdc: bgtz $v0, 0x720c00
    if (a2 == t6) { t2 = *(uint16_t*)((ra) + 0x5fd5); goto label_0x71cd88; }  // 0x00719be0: beql $a2, $t6, 0x71cd88
    /* (delay slot executed only when the branch above is taken) */  // 0x00719be4: lhu $t2, 0x5fd5($ra)
    if (v0 > 0) goto label_0x6fcc94;                            // 0x00719be8: bgtz $v0, 0x6fcc94
    a2 = 0x007c1080;  // s5 + 0x1080                            // 0x00719bec: addiu $a2, $s5, 0x1080
    if (a3 != t6) goto label_0x71ce14;                          // 0x00719bf0: bne $a3, $t6, 0x71ce14
    if (v0 != k0) goto label_0x71cc98;                          // 0x00719bf4: bne $v0, $k0, 0x71cc98
    /* slt to $zero (no effect) */                              // 0x00719bf8: slt $zero, $a2, $fp
    at = ((unsigned)a2 < (unsigned)fp) ? 1 : 0;                 // 0x00719bfc: sltu $at, $a2, $fp
    if (v0 <= 0) goto label_0x72cca8;                           // 0x00719c00: blez $v0, 0x72cca8
    fp = *(int8_t*)((v0) + -0x63d6);                            // 0x00719c04: lb $fp, -0x63d6($v0)
    k0 = *(uint32_t*)0xffffac2a;                                // 0x00719c08: lwu $k0, -0x53d6($zero)
    if (sp != s2) goto label_0x731b64;                          // 0x00719c0c: bne $sp, $s2, 0x731b64
    if (v0 <= 0) goto label_0x6fccbc;                           // 0x00719c10: blez $v0, 0x6fccbc
    v0 = 0x7c << 16;                                            // 0x00719c14: lui $v0, 0x7c
    v1 = 0x75 << 16;                                            // 0x00719c18: lui $v1, 0x75
    a3 = 0x007c1090;  // v0 + 0x1090                            // 0x00719c1c: addiu $a3, $v0, 0x1090
    a2 = 0x0074abd8;  // v1 + -0x5428                           // 0x00719c20: addiu $a2, $v1, -0x5428
    if (a3 != t6) goto label_0x71ce48;                          // 0x00719c24: bne $a3, $t6, 0x71ce48
    at = ((unsigned)a2 < (unsigned)fp) ? 1 : 0;                 // 0x00719c28: sltu $at, $a2, $fp
    fp = g_0074b883;  // Global at 0x0074b883                   // 0x00719c2c: lb $fp, 0xcab($a2)
    if (v0 <= 0) goto label_0x72ccd8;                           // 0x00719c30: blez $v0, 0x72ccd8
    fp = g_007b9c2a;  // Global at 0x007b9c2a                   // 0x00719c34: lb $fp, -0x63d6($v0)
    k0 = g_0074bc2a;  // Global at 0x0074bc2a                   // 0x00719c38: lwu $k0, -0x43d6($v1)
    if (sp != s2) goto label_0x731b94;                          // 0x00719c3c: bne $sp, $s2, 0x731b94
    if (v0 <= 0) goto label_0x6fccec;                           // 0x00719c40: blez $v0, 0x6fccec
    if (a3 != t6) goto label_0x71ce68;                          // 0x00719c44: bne $a3, $t6, 0x71ce68
    if (a3 != t6) goto label_0x71aff4;                          // 0x00719c48: bne $a3, $t6, 0x71aff4
    at = ((unsigned)a2 < (unsigned)fp) ? 1 : 0;                 // 0x00719c4c: sltu $at, $a2, $fp
    v0 = 0x7c << 16;                                            // 0x00719c50: lui $v0, 0x7c
    sa = a2;                                                    // 0x00719c54: mtsa $a2
    v0 = *(uint8_t*)((v0) + 0x1090);                            // 0x00719c58: lbu $v0, 0x1090($v0)
    if (v0 <= 0) goto label_0x72cd08;                           // 0x00719c5c: blez $v0, 0x72cd08
    if (a2 <= 0) goto label_0x71ce08;                           // 0x00719c60: blez $a2, 0x71ce08
    at = 0x7c << 16;                                            // 0x00719c64: lui $at, 0x7c
    fp = g_0074b7e0;  // Global at 0x0074b7e0                   // 0x00719c68: lb $fp, 0xc08($a2)
    g_007c1090 = v0;  // Global at 0x007c1090                   // 0x00719c6c: sb $v0, 0x1090($at)
    fp = *(int8_t*)((v0) + -0x63d6);                            // 0x00719c70: lb $fp, -0x63d6($v0)
    k0 = g_0074bc2a;  // Global at 0x0074bc2a                   // 0x00719c74: lwu $k0, -0x43d6($v1)
    if (gp != t6) goto label_0x731bd0;                          // 0x00719c78: bne $gp, $t6, 0x731bd0
    at = ((unsigned)a2 < (unsigned)fp) ? 1 : 0;                 // 0x00719c7c: sltu $at, $a2, $fp
    s0 = 0x007c1080;  // s5 + 0x1080                            // 0x00719c80: addiu $s0, $s5, 0x1080
    s3 = 0x7c << 16;                                            // 0x00719c84: lui $s3, 0x7c
    if (a3 != t6) goto label_0x71aeb8;                          // 0x00719c88: bne $a3, $t6, 0x71aeb8
    a0 = 0x007c1300;  // s3 + 0x1300                            // 0x00719c8c: addiu $a0, $s3, 0x1300
    if (a3 != t6) goto label_0x71d034;                          // 0x00719c90: bne $a3, $t6, 0x71d034
    if (a3 != t6) goto label_0x71afb8;                          // 0x00719c94: bne $a3, $t6, 0x71afb8
    k0 = s2 | 0x9c20;                                           // 0x00719c98: ori $k0, $s2, 0x9c20
    if (a3 != t6) goto label_0x71b0c0;                          // 0x00719c9c: bne $a3, $t6, 0x71b0c0
    k0 = 0x9c20 << 16;                                          // 0x00719ca0: lui $k0, 0x9c20
    if (a3 != t6) goto label_0x71d1c8;                          // 0x00719ca4: bne $a3, $t6, 0x71d1c8
    func_0071fe00();  // 71fe00                                 // 0x00719ca8: jal 0x71fe00
    t8 = *(uint16_t*)((v0) + -0x4fd6);                          // 0x00719cac: lhu $t8, -0x4fd6($v0)
    if (v0 == s6) goto label_0x720d58;                          // 0x00719cb0: beq $v0, $s6, 0x720d58
    /* pref 0x1a, -0x6fd6($t2) */                               // 0x00719cb4: pref 0x1a, -0x6fd6($t2)
    if (at != a2) goto label_0x72cd5c;                          // 0x00719cb8: bne $at, $a2, 0x72cd5c
    /* ldr $a2, -0x602c($sp) */                                 // 0x00719cbc: ldr $a2, -0x602c($sp)
    if (a3 != t6) goto label_0x71af6c;                          // 0x00719cc0: bne $a3, $t6, 0x71af6c
    if (a3 != t6) goto label_0x71aee8;                          // 0x00719cc4: bne $a3, $t6, 0x71aee8
    if (a3 != t6) goto label_0x71b078;                          // 0x00719cc8: bne $a3, $t6, 0x71b078
    func_00719708();  // 719708                                 // 0x00719ccc: jal 0x719708
    if (0 == k0) { if (a3 != t6) goto label_0x71af04; goto label_0x6fed74; }  // 0x00719cd0: beql $zero, $k0, 0x6fed74
    /* (delay slot executed only when the branch above is taken) */  // 0x00719cd4: bne $a3, $t6, 0x71af04
    func_066a7080();  // 66a7080                                // 0x00719cd8: jal 0x66a7080
    t6 = *(uint16_t*)((a3) + 0x4a8);                            // 0x00719cdc: lhu $t6, 0x4a8($a3)
    func_00719898();  // 719898                                 // 0x00719ce0: jal 0x719898
    /* ldr $a2, -0x602c($sp) */                                 // 0x00719ce4: ldr $a2, -0x602c($sp)
    if (a3 != t6) goto label_0x71af8c;                          // 0x00719ce8: bne $a3, $t6, 0x71af8c
    sa = 0;                                                     // 0x00719cec: mtsa $zero
    func_0071be00();  // 71be00                                 // 0x00719cf0: jal 0x71be00
    k0 = *(int32_t*)0xffff902a;                                 // 0x00719cf4: lw $k0, -0x6fd6($zero)
    if (a2 == fp) { k0 = *(int16_t*)0xffff902a; goto label_0x71af20; }  // 0x00719cf8: beql $a2, $fp, 0x71af20
    /* (delay slot executed only when the branch above is taken) */  // 0x00719cfc: lh $k0, -0x6fd6($zero)
    func_00718c38();  // 718c38                                 // 0x00719d00: jal 0x718c38
    func_002a70a0();  // 2a70a0                                 // 0x00719d04: jal 0x2a70a0
    if (v1 != t3) goto label_0x730db0;                          // 0x00719d08: bne $v1, $t3, 0x730db0
    s1 = 0x007c1080;  // s5 + 0x1080                            // 0x00719d0c: addiu $s1, $s5, 0x1080
    if (v1 != k0) goto label_0x72adb8;                          // 0x00719d10: bne $v1, $k0, 0x72adb8
    if (a3 != t6) goto label_0x71cf38;                          // 0x00719d14: bne $a3, $t6, 0x71cf38
    fp = *(int8_t*)((a2) + 0x468);                              // 0x00719d18: lb $fp, 0x468($a2)
    fp = *(int8_t*)((a2) + 0x4ab);                              // 0x00719d1c: lb $fp, 0x4ab($a2)
    if (v0 <= 0) goto label_0x72cdc8;                           // 0x00719d20: blez $v0, 0x72cdc8
    fp = *(int8_t*)((v0) + -0x63d6);                            // 0x00719d24: lb $fp, -0x63d6($v0)
    s2 = *(int64_t*)((a3) + 0xc6a);                             // 0x00719d28: ld $s2, 0xc6a($a3)
    if (sp != s2) goto label_0x731c84;                          // 0x00719d2c: bne $sp, $s2, 0x731c84
    if (v0 <= 0) goto label_0x6fcddc;                           // 0x00719d30: blez $v0, 0x6fcddc
    if (a3 != t6) goto label_0x71dcd8;                          // 0x00719d34: bne $a3, $t6, 0x71dcd8
    s1 = 0x007c1080;  // s5 + 0x1080                            // 0x00719d38: addiu $s1, $s5, 0x1080
    ra = sa;                                                    // 0x00719d3c: mfsa $ra
    a0 = 0x007c1300;  // s3 + 0x1300                            // 0x00719d40: addiu $a0, $s3, 0x1300
    fp = *(int8_t*)((at) + -0x22a6);                            // 0x00719d44: lb $fp, -0x22a6($at)
    if (a3 != t6) goto label_0x71d0ec;                          // 0x00719d48: bne $a3, $t6, 0x71d0ec
    t6 = *(uint16_t*)((a3) + 0x4c8);                            // 0x00719d4c: lhu $t6, 0x4c8($a3)
    k0 = s2 | 0x9c20;                                           // 0x00719d50: ori $k0, $s2, 0x9c20
    t6 = *(uint16_t*)((a3) + 0x508);                            // 0x00719d54: lhu $t6, 0x508($a3)
    k0 = 0x9c20 << 16;                                          // 0x00719d58: lui $k0, 0x9c20
    if (a3 != t6) goto label_0x71d280;                          // 0x00719d5c: bne $a3, $t6, 0x71d280
    if (sp == a2) goto label_0x7191a4;                          // 0x00719d60: beq $sp, $a2, 0x7191a4
    a2 = *(uint8_t*)((sp) + -0x202c);                           // 0x00719d64: lbu $a2, -0x202c($sp)
    if (v0 == k1) goto label_0x721914;                          // 0x00719d68: beq $v0, $k1, 0x721914
    if (a3 != t6) goto label_0x71d610;                          // 0x00719d6c: bne $a3, $t6, 0x71d610
    if (s2 == k0) goto label_0x719204;                          // 0x00719d70: beq $s2, $k0, 0x719204
    if (v0 == k1) goto label_0x7217a0;                          // 0x00719d74: beq $v0, $k1, 0x7217a0
    if (v0 > 0) { if (v0 == k0) goto label_0x7191d0; goto label_0x71961c; }  // 0x00719d78: bgtzl $v0, 0x71961c
    /* (delay slot executed only when the branch above is taken) */  // 0x00719d7c: beq $v0, $k0, 0x7191d0
    if (v0 == k1) goto label_0x72182c;                          // 0x00719d80: beq $v0, $k1, 0x72182c
    func_0071fe00();  // 71fe00                                 // 0x00719d84: jal 0x71fe00
    t8 = *(uint16_t*)((v0) + -0x4fd6);                          // 0x00719d88: lhu $t8, -0x4fd6($v0)
    if (v0 != k0) goto label_0x71ce30;                          // 0x00719d8c: bne $v0, $k0, 0x71ce30
    func_0071a158();  // 71a158                                 // 0x00719d90: jal 0x71a158
    if (v0 != k0) goto label_0x71ce38;                          // 0x00719d94: bne $v0, $k0, 0x71ce38
    if (v0 > 0) goto label_0x720e44;                            // 0x00719d98: bgtz $v0, 0x720e44
    if (a2 != k1) goto label_0x71ee48;                          // 0x00719d9c: bne $a2, $k1, 0x71ee48
    /* .word 0xd4de04a8 (not an instruction) */                 // 0x00719da0: .word 0xd4de04a8
    if (v0 != fp) { if (v0 != k0) goto label_0x71ce4c; goto label_0x6fee48; }  // 0x00719da4: bnel $v0, $fp, 0x6fee48
    /* (delay slot executed only when the branch above is taken) */  // 0x00719da8: bne $v0, $k0, 0x71ce4c
    if (v0 != k0) goto label_0x71ce50;                          // 0x00719dac: bne $v0, $k0, 0x71ce50
    /* .word 0x4c571428 (not an instruction) */                 // 0x00719db0: .word 0x4c571428
    /* .word 0x40531428 (not an instruction) */                 // 0x00719db4: .word 0x40531428
    if (a0 != v1) goto label_0x71f85c;                          // 0x00719db8: bne $a0, $v1, 0x71f85c
    if (t6 != t3) goto label_0x71ee60;                          // 0x00719dbc: bne $t6, $t3, 0x71ee60
    if (v0 > 0) goto label_0x720de4;                            // 0x00719dc0: bgtz $v0, 0x720de4
    if (v0 != t7) goto label_0x71fe68;                          // 0x00719dc4: bne $v0, $t7, 0x71fe68
    if (s2 <= 0) goto label_0x702e4c;                           // 0x00719dc8: blez $s2, 0x702e4c
    ra = FPU_CTRL2;                                             // 0x00719dcc: cfc1 $ra, $2
    if (t6 != t3) goto label_0x71ee74;                          // 0x00719dd0: bne $t6, $t3, 0x71ee74
    if (v0 > 0) goto label_0x720df8;                            // 0x00719dd4: bgtz $v0, 0x720df8
    if (a2 > 0) { t2 = *(uint16_t*)((ra) + 0x5fd5); goto label_0x71cf80; }  // 0x00719dd8: bgtzl $a2, 0x71cf80
    /* (delay slot executed only when the branch above is taken) */  // 0x00719ddc: lhu $t2, 0x5fd5($ra)
    if (v0 > 0) goto label_0x6fce8c;                            // 0x00719de0: bgtz $v0, 0x6fce8c
    if (sp == a2) goto label_0x719228;                          // 0x00719de4: beq $sp, $a2, 0x719228
    a2 = *(uint8_t*)((sp) + -0x202c);                           // 0x00719de8: lbu $a2, -0x202c($sp)
    if (v0 == k1) goto label_0x721998;                          // 0x00719dec: beq $v0, $k1, 0x721998
    k0 = *(int64_t*)0xffff902a;                                 // 0x00719df0: ld $k0, -0x6fd6($zero)
    if (s2 == k0) goto label_0x719288;                          // 0x00719df4: beq $s2, $k0, 0x719288
    if (v0 == k1) goto label_0x721824;                          // 0x00719df8: beq $v0, $k1, 0x721824
    if (a3 != t6) goto label_0x71d6a0;                          // 0x00719dfc: bne $a3, $t6, 0x71d6a0
    if (v0 == k0) goto label_0x719254;                          // 0x00719e00: beq $v0, $k0, 0x719254
    if (v0 == k1) goto label_0x7218b0;                          // 0x00719e04: beq $v0, $k1, 0x7218b0
    if (v0 == k0) { if (v0 != k0) goto label_0x71ceb0; goto label_0x7196ac; }  // 0x00719e08: beql $v0, $k0, 0x7196ac
    /* (delay slot executed only when the branch above is taken) */  // 0x00719e0c: bne $v0, $k0, 0x71ceb0
    func_0071a158();  // 71a158                                 // 0x00719e10: jal 0x71a158
    if (v0 != k0) goto label_0x71ceb8;                          // 0x00719e14: bne $v0, $k0, 0x71ceb8
    if (v0 > 0) goto label_0x720ec4;                            // 0x00719e18: bgtz $v0, 0x720ec4
    if (a2 != k1) goto label_0x71eec8;                          // 0x00719e1c: bne $a2, $k1, 0x71eec8
    if (a2 != fp) { if (v0 != fp) goto label_0x6feec8; goto label_0x71b0c8; }  // 0x00719e20: bnel $a2, $fp, 0x71b0c8
    /* (delay slot executed only when the branch above is taken) */  // 0x00719e24: bnel $v0, $fp, 0x6feec8
    if (v0 != k0) goto label_0x71cecc;                          // 0x00719e28: bne $v0, $k0, 0x71cecc
    if (v0 != k0) goto label_0x71ced0;                          // 0x00719e2c: bne $v0, $k0, 0x71ced0
    /* .word 0x4c571428 (not an instruction) */                 // 0x00719e30: .word 0x4c571428
    /* .word 0x40531428 (not an instruction) */                 // 0x00719e34: .word 0x40531428
    if (a0 != v1) goto label_0x71f8dc;                          // 0x00719e38: bne $a0, $v1, 0x71f8dc
    if (t6 != t3) goto label_0x71eee0;                          // 0x00719e3c: bne $t6, $t3, 0x71eee0
    if (v0 > 0) goto label_0x720e64;                            // 0x00719e40: bgtz $v0, 0x720e64
    if (v0 != t7) goto label_0x71fee8;                          // 0x00719e44: bne $v0, $t7, 0x71fee8
    if (0 <= 0) goto label_0x706eec;                            // 0x00719e48: blez $zero, 0x706eec
    ra = FPU_CTRL2;                                             // 0x00719e4c: cfc1 $ra, $2
    if (t6 != t3) goto label_0x71eef4;                          // 0x00719e50: bne $t6, $t3, 0x71eef4
    if (v0 > 0) goto label_0x720e78;                            // 0x00719e54: bgtz $v0, 0x720e78
    if (a2 == t6) { t2 = *(uint16_t*)((ra) + 0x5fd5); goto label_0x71d000; }  // 0x00719e58: beql $a2, $t6, 0x71d000
    /* (delay slot executed only when the branch above is taken) */  // 0x00719e5c: lhu $t2, 0x5fd5($ra)
    if (v0 > 0) goto label_0x6fcf0c;                            // 0x00719e60: bgtz $v0, 0x6fcf0c
    if (sp == a2) goto label_0x7192a8;                          // 0x00719e64: beq $sp, $a2, 0x7192a8
    a2 = *(uint8_t*)((sp) + -0x202c);                           // 0x00719e68: lbu $a2, -0x202c($sp)
    if (v0 == k1) goto label_0x721a18;                          // 0x00719e6c: beq $v0, $k1, 0x721a18
    if (a3 != t6) goto label_0x71d714;                          // 0x00719e70: bne $a3, $t6, 0x71d714
    if (s2 == k0) goto label_0x719308;                          // 0x00719e74: beq $s2, $k0, 0x719308
    if (v0 == k1) goto label_0x7218a4;                          // 0x00719e78: beq $v0, $k1, 0x7218a4
    if (v0 == k0) { if (v0 == k0) goto label_0x7192d4; goto label_0x719720; }  // 0x00719e7c: beql $v0, $k0, 0x719720
    /* (delay slot executed only when the branch above is taken) */  // 0x00719e80: beq $v0, $k0, 0x7192d4
    if (v0 == k1) goto label_0x721930;                          // 0x00719e84: beq $v0, $k1, 0x721930
    func_0071a158();  // 71a158                                 // 0x00719e88: jal 0x71a158
    if (v0 != k0) goto label_0x71cf30;                          // 0x00719e8c: bne $v0, $k0, 0x71cf30
    if (v0 > 0) goto label_0x720f3c;                            // 0x00719e90: bgtz $v0, 0x720f3c
    if (a2 != k1) goto label_0x71ef40;                          // 0x00719e94: bne $a2, $k1, 0x71ef40
    if (a2 != fp) { if (v0 != fp) goto label_0x6fef40; goto label_0x71b144; }  // 0x00719e98: bnel $a2, $fp, 0x71b144
    /* (delay slot executed only when the branch above is taken) */  // 0x00719e9c: bnel $v0, $fp, 0x6fef40
    if (v0 != k0) goto label_0x71cf44;                          // 0x00719ea0: bne $v0, $k0, 0x71cf44
    if (v0 != k0) goto label_0x71cf48;                          // 0x00719ea4: bne $v0, $k0, 0x71cf48
    /* .word 0x4c571428 (not an instruction) */                 // 0x00719ea8: .word 0x4c571428
    /* .word 0x40531428 (not an instruction) */                 // 0x00719eac: .word 0x40531428
    if (a0 != v1) goto label_0x71f954;                          // 0x00719eb0: bne $a0, $v1, 0x71f954
    if (t6 != t3) goto label_0x71ef58;                          // 0x00719eb4: bne $t6, $t3, 0x71ef58
    if (v0 > 0) goto label_0x720edc;                            // 0x00719eb8: bgtz $v0, 0x720edc
    if (v0 != t7) goto label_0x71ff60;                          // 0x00719ebc: bne $v0, $t7, 0x71ff60
    if (0 <= 0) goto label_0x706f64;                            // 0x00719ec0: blez $zero, 0x706f64
    ra = FPU_CTRL2;                                             // 0x00719ec4: cfc1 $ra, $2
    if (t6 != t3) goto label_0x71ef6c;                          // 0x00719ec8: bne $t6, $t3, 0x71ef6c
    if (v0 > 0) goto label_0x720ef0;                            // 0x00719ecc: bgtz $v0, 0x720ef0
    if (a2 == t6) { t2 = *(uint16_t*)((ra) + 0x5fd5); goto label_0x71d078; }  // 0x00719ed0: beql $a2, $t6, 0x71d078
    /* (delay slot executed only when the branch above is taken) */  // 0x00719ed4: lhu $t2, 0x5fd5($ra)
    if (v0 > 0) goto label_0x6fcf84;                            // 0x00719ed8: bgtz $v0, 0x6fcf84
    if (sp == a2) goto label_0x719320;                          // 0x00719edc: beq $sp, $a2, 0x719320
    a2 = *(uint8_t*)((sp) + -0x202c);                           // 0x00719ee0: lbu $a2, -0x202c($sp)
    if (v0 == k1) goto label_0x721a90;                          // 0x00719ee4: beq $v0, $k1, 0x721a90
    if (a3 != t6) goto label_0x71d78c;                          // 0x00719ee8: bne $a3, $t6, 0x71d78c
    if (s2 == k0) goto label_0x719380;                          // 0x00719eec: beq $s2, $k0, 0x719380
    if (v0 == k1) goto label_0x72191c;                          // 0x00719ef0: beq $v0, $k1, 0x72191c
    if (v0 == k0) { if (v0 == k0) goto label_0x71934c; goto label_0x719798; }  // 0x00719ef4: beql $v0, $k0, 0x719798
    /* (delay slot executed only when the branch above is taken) */  // 0x00719ef8: beq $v0, $k0, 0x71934c
    if (v0 == k1) goto label_0x7219a8;                          // 0x00719efc: beq $v0, $k1, 0x7219a8
    func_0071a158();  // 71a158                                 // 0x00719f00: jal 0x71a158
    if (v0 != k0) goto label_0x71cfa8;                          // 0x00719f04: bne $v0, $k0, 0x71cfa8
    if (v0 > 0) goto label_0x720fb4;                            // 0x00719f08: bgtz $v0, 0x720fb4
    if (a2 != k1) goto label_0x71efb8;                          // 0x00719f0c: bne $a2, $k1, 0x71efb8
    if (a2 != fp) { if (v0 != fp) goto label_0x6fefb8; goto label_0x71b1c0; }  // 0x00719f10: bnel $a2, $fp, 0x71b1c0
    /* (delay slot executed only when the branch above is taken) */  // 0x00719f14: bnel $v0, $fp, 0x6fefb8
    if (v0 != k0) goto label_0x71cfbc;                          // 0x00719f18: bne $v0, $k0, 0x71cfbc
    if (v0 != k0) goto label_0x71cfc0;                          // 0x00719f1c: bne $v0, $k0, 0x71cfc0
    /* .word 0x4c571428 (not an instruction) */                 // 0x00719f20: .word 0x4c571428
    /* .word 0x40531428 (not an instruction) */                 // 0x00719f24: .word 0x40531428
    if (a0 != v1) goto label_0x71f9cc;                          // 0x00719f28: bne $a0, $v1, 0x71f9cc
    if (t6 != t3) goto label_0x71efd0;                          // 0x00719f2c: bne $t6, $t3, 0x71efd0
    if (v0 > 0) goto label_0x720f54;                            // 0x00719f30: bgtz $v0, 0x720f54
    if (v0 != t7) goto label_0x71ffd8;                          // 0x00719f34: bne $v0, $t7, 0x71ffd8
    if (0 <= 0) goto label_0x706fdc;                            // 0x00719f38: blez $zero, 0x706fdc
    ra = FPU_CTRL2;                                             // 0x00719f3c: cfc1 $ra, $2
    if (t6 != t3) goto label_0x71efe4;                          // 0x00719f40: bne $t6, $t3, 0x71efe4
    if (v0 > 0) goto label_0x720f68;                            // 0x00719f44: bgtz $v0, 0x720f68
    if (a2 == t6) { t2 = *(uint16_t*)((ra) + 0x5fd5); goto label_0x71d0f0; }  // 0x00719f48: beql $a2, $t6, 0x71d0f0
    /* (delay slot executed only when the branch above is taken) */  // 0x00719f4c: lhu $t2, 0x5fd5($ra)
    if (v0 > 0) goto label_0x6fcffc;                            // 0x00719f50: bgtz $v0, 0x6fcffc
    goto label_0x719f84;                                        // 0x00719f54: b 0x719f84
    /* nop */                                                   // 0x00719f58: nop 
    s2 = *(int64_t*)((s6) + -0x7111);                           // 0x00719f5c: ld $s2, -0x7111($s6)
    func_02519ec4();  // 2519ec4                                // 0x00719f60: jal 0x2519ec4
    sp = t8 + -0x7ff0;                                          // 0x00719f64: addiu $sp, $t8, -0x7ff0
    *(uint64_t*)((a3) + -0x658e) = fp;                          // 0x00719f68: sd $fp, -0x658e($a3)
    *(uint64_t*)((t5) + 0x2432) = t3;                           // 0x00719f6c: sd $t3, 0x2432($t5)
    t7 = *(int32_t*)((a1) + 0xff5);                             // 0x00719f70: lw $t7, 0xff5($a1)
    /* swl $s2, 0x75f($t9) */                                   // 0x00719f74: swl $s2, 0x75f($t9)
    /* .word 0xd607ad09 (not an instruction) */                 // 0x00719f78: .word 0xd607ad09
    /* swl $s2, 0x4a7($t9) */                                   // 0x00719f7c: swl $s2, 0x4a7($t9)
    /* nop */                                                   // 0x00719f80: nop 
label_0x719f84:
    v0 = 0x72 << 16;                                            // 0x00719f84: lui $v0, 0x72
    v0 = 0x00719f74;  // v0 + -0x608c                           // 0x00719f88: addiu $v0, $v0, -0x608c
    a0 = 0x72 << 16;                                            // 0x00719f8c: lui $a0, 0x72
    a0 = 0x00719f54;  // a0 + -0x60ac                           // 0x00719f90: addiu $a0, $a0, -0x60ac
    a3 = g_00719f78;  // Global at 0x00719f78                   // 0x00719f94: lw $a3, 4($v0)
    a1 = g_00719f7c;  // Global at 0x00719f7c                   // 0x00719f98: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x00719f9c: jal 0x714f00
    a2 = g_00719f74;  // Global at 0x00719f74                   // 0x00719fa0: lw $a2, 0($v0)
    v0 = fp;                                                    // 0x00719fa4: move $v0, $fp
    s0 = *(int64_t*)((sp) + 0x60);                              // 0x00719fa8: ld $s0, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x68);                              // 0x00719fac: ld $s1, 0x68($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x00719fb0: ld $s2, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x78);                              // 0x00719fb4: ld $s3, 0x78($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x00719fb8: ld $s4, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x88);                              // 0x00719fbc: ld $s5, 0x88($sp)
    s6 = *(int64_t*)((sp) + 0x90);                              // 0x00719fc0: ld $s6, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x98);                              // 0x00719fc4: ld $s7, 0x98($sp)
    fp = *(int64_t*)((sp) + 0xa0);                              // 0x00719fc8: ld $fp, 0xa0($sp)
    ra = *(int64_t*)((sp) + 0xa8);                              // 0x00719fcc: ld $ra, 0xa8($sp)
    FPU_F22 = *(float*)((sp) + 0xc0);  // Load float            // 0x00719fd0: lwc1 $f22, 0xc0($sp)
    FPU_F21 = *(float*)((sp) + 0xb8);  // Load float            // 0x00719fd4: lwc1 $f21, 0xb8($sp)
    FPU_F20 = *(float*)((sp) + 0xb0);  // Load float            // 0x00719fd8: lwc1 $f20, 0xb0($sp)
    return;                                                     // 0x00719fdc: jr $ra
    sp = sp + 0xd0;                                             // 0x00719fe0: addiu $sp, $sp, 0xd0
}