void func_006cece0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006cece0: lbu $v1, 9($a0)
    v0 = 0x0024a2a0;  // gp-0x6e50                              // 0x006cece4: addiu $v0, $gp, -0x6e50
    v1 = v1 << 2;                                               // 0x006cece8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006cecec: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006cecf0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006cecf4: jr $v0
    /* nop */                                                   // 0x006cecf8: nop 
    /* nop */                                                   // 0x006cecfc: nop 
    sp = sp + -0x20;                                            // 0x006ced00: addiu $sp, $sp, -0x20
    v0 = -0x21;                                                 // 0x006ced04: addiu $v0, $zero, -0x21
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ced08: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ced0c: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006ced10: lw $v1, 0xcb0($a0)
    s0 = a0;                                                    // 0x006ced14: move $s0, $a0
    v0 = v1 & v0;                                               // 0x006ced18: and $v0, $v1, $v0
    func_00615170();  // 615170                                 // 0x006ced1c: jal 0x615170
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x006ced20: sw $v0, 0xcb0($a0)
    a0 = v0 & 0xff;                                             // 0x006ced24: andi $a0, $v0, 0xff
    v1 = a0 << 4;                                               // 0x006ced28: sll $v1, $a0, 4
    v0 = 0x48 << 16;                                            // 0x006ced2c: lui $v0, 0x48
    v1 = v1 + a0;                                               // 0x006ced30: addu $v1, $v1, $a0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006ced34: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x006ced38: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006ced3c: addu $v0, $v0, $v1
    g_0024b264 = v0;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006ced40: sw $v0, -0x5e8c($gp)
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x006ced44: sw $v0, 0x24($s0)
    *(uint8_t*)((s0) + 0xd3d) = 0;                              // 0x006ced48: sb $zero, 0xd3d($s0)
    *(uint8_t*)((s0) + 0xd84) = 0;                              // 0x006ced4c: sb $zero, 0xd84($s0)
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x006ced50: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006ced54: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006ced58: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006ced5c: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x006ced60: addiu $a3, $s0, 0x50
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006ced64: sb $zero, 1($s0)
    v0 = 1;                                                     // 0x006ced68: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x54f) = 0;                              // 0x006ced6c: sb $zero, 0x54f($s0)
    a0 = s0 + 0xbfc;                                            // 0x006ced70: addiu $a0, $s0, 0xbfc
    *(uint16_t*)((s0) + 0xd62) = v0;                            // 0x006ced74: sh $v0, 0xd62($s0)
    a1 = 0;                                                     // 0x006ced78: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006ced7c: jal 0x107c70
    a2 = 4;                                                     // 0x006ced80: addiu $a2, $zero, 4
    a0 = s0 + 0xc;                                              // 0x006ced84: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x006ced88: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006ced8c: jal 0x107c70
    a2 = 8;                                                     // 0x006ced90: addiu $a2, $zero, 8
    t0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006ced94: lbu $t0, -0x5f20($gp)
    a2 = 0x3c;                                                  // 0x006ced98: addiu $a2, $zero, 0x3c
    a3 = 0x76 << 16;                                            // 0x006ced9c: lui $a3, 0x76
    a1 = 0xb4;                                                  // 0x006ceda0: addiu $a1, $zero, 0xb4
    t1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006ceda4: lbu $t1, 0xbb0($s0)
    a3 = 0x00760671;  // a3 + 0x671                             // 0x006ceda8: addiu $a3, $a3, 0x671
    v1 = 0x71c;                                                 // 0x006cedac: addiu $v1, $zero, 0x71c
    a0 = 1;                                                     // 0x006cedb0: addiu $a0, $zero, 1
    v0 = 4;                                                     // 0x006cedb4: addiu $v0, $zero, 4
    lo = a2 / t0; hi = a2 % t0;                                 // 0x006cedb8: div $zero, $a2, $t0
    /* nop */                                                   // 0x006cedbc: nop 
    /* nop */                                                   // 0x006cedc0: nop 
    a2 = lo;                                                    // 0x006cedc4: mflo $a2
    lo1 = a1 / t0; hi1 = a1 % t0;                               // 0x006cedc8: div1 $zero, $a1, $t0
    t0 = t1 << 1;                                               // 0x006cedcc: sll $t0, $t1, 1
    /* nop */                                                   // 0x006cedd0: nop 
    a1 = lo1;                                                   // 0x006cedd4: mflo1 $a1
    t0 = t0 + t1;                                               // 0x006cedd8: addu $t0, $t0, $t1
    t0 = t0 << 5;                                               // 0x006ceddc: sll $t0, $t0, 5
    a3 = a3 + t0;                                               // 0x006cede0: addu $a3, $a3, $t0
    a3 = *(uint8_t*)(a3);                                       // 0x006cede4: lbu $a3, 0($a3)
    a2 = lo = (uint64_t)a2 * a3; hi = high32;                   // 0x006cede8: mult $a2, $a2, $a3
    *(uint16_t*)((s0) + 0xc) = a2;                              // 0x006cedec: sh $a2, 0xc($s0)
    *(uint16_t*)((s0) + 0xc) = a1;                              // 0x006cedf0: sh $a1, 0xc($s0)
    a1 = *(int32_t*)((s0) + 0xcb0);                             // 0x006cedf4: lw $a1, 0xcb0($s0)
    a1 = a1 | 0x201;                                            // 0x006cedf8: ori $a1, $a1, 0x201
    *(uint32_t*)((s0) + 0xcb0) = a1;                            // 0x006cedfc: sw $a1, 0xcb0($s0)
    *(uint16_t*)((s0) + 0xbf6) = v1;                            // 0x006cee00: sh $v1, 0xbf6($s0)
    *(uint16_t*)((s0) + 0xbf8) = v1;                            // 0x006cee04: sh $v1, 0xbf8($s0)
    *(uint16_t*)((s0) + 0xd6a) = a0;                            // 0x006cee08: sh $a0, 0xd6a($s0)
    *(uint16_t*)((s0) + 0xd6c) = 0;                             // 0x006cee0c: sh $zero, 0xd6c($s0)
    v1 = *(uint8_t*)((s0) + 0xc48);                             // 0x006cee10: lbu $v1, 0xc48($s0)
    if (v1 == v0) goto label_0x6cef40;                          // 0x006cee14: beq $v1, $v0, 0x6cef40
    v0 = 3;                                                     // 0x006cee18: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x6cef18;                          // 0x006cee1c: beq $v1, $v0, 0x6cef18
    /* nop */                                                   // 0x006cee20: nop 
    v0 = 2;                                                     // 0x006cee24: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6ceef4;                          // 0x006cee28: beq $v1, $v0, 0x6ceef4
    v0 = 9;                                                     // 0x006cee2c: addiu $v0, $zero, 9
    if (v1 == a0) goto label_0x6cee64;                          // 0x006cee30: beq $v1, $a0, 0x6cee64
    /* nop */                                                   // 0x006cee34: nop 
    if (v1 == 0) goto label_0x6cee48;                           // 0x006cee38: beqz $v1, 0x6cee48
    v0 = 5;                                                     // 0x006cee3c: addiu $v0, $zero, 5
    goto label_0x6cef50;                                        // 0x006cee40: b 0x6cef50
    v0 = 5;                                                     // 0x006cee44: addiu $v0, $zero, 5
label_0x6cee48:
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006cee48: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006cee4c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006cee50: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006cee54: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 1) = a0;                                 // 0x006cee58: sb $a0, 1($s0)
    goto label_0x6cef68;                                        // 0x006cee5c: b 0x6cef68
    *(uint8_t*)((s0) + 0x54f) = a0;                             // 0x006cee60: sb $a0, 0x54f($s0)
label_0x6cee64:
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x006cee64: sb $a0, 9($s0)
    v1 = 0xff;                                                  // 0x006cee68: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006cee6c: sb $zero, 0xa($s0)
    a0 = 0xf;                                                   // 0x006cee70: addiu $a0, $zero, 0xf
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006cee74: sb $zero, 0xb($s0)
    v0 = 0xa;                                                   // 0x006cee78: addiu $v0, $zero, 0xa
    *(uint16_t*)((s0) + 0x546) = a0;                            // 0x006cee7c: sh $a0, 0x546($s0)
    t0 = 0x12c0;                                                // 0x006cee80: addiu $t0, $zero, 0x12c0
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x006cee84: sb $v1, 0x32($s0)
    a0 = 0x76 << 16;                                            // 0x006cee88: lui $a0, 0x76
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006cee8c: sh $v0, 0xc($s0)
    v1 = 0x76 << 16;                                            // 0x006cee90: lui $v1, 0x76
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006cee94: lbu $a3, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x006cee98: lui $v0, 0x76
    a0 = 0x00760640;  // a0 + 0x640                             // 0x006cee9c: addiu $a0, $a0, 0x640
    v1 = 0x00760644;  // v1 + 0x644                             // 0x006ceea0: addiu $v1, $v1, 0x644
    v0 = 0x00760648;  // v0 + 0x648                             // 0x006ceea4: addiu $v0, $v0, 0x648
    a1 = 0x21fc;                                                // 0x006ceea8: addiu $a1, $zero, 0x21fc
    a2 = a3 << 1;                                               // 0x006ceeac: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x006ceeb0: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x006ceeb4: sll $a2, $a2, 5
    a0 = a0 + a2;                                               // 0x006ceeb8: addu $a0, $a0, $a2
    *(uint32_t*)(a0) = t0;                                      // 0x006ceebc: sw $t0, 0($a0)
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006ceec0: lbu $a2, 0xbb0($s0)
    a0 = a2 << 1;                                               // 0x006ceec4: sll $a0, $a2, 1
    a0 = a0 + a2;                                               // 0x006ceec8: addu $a0, $a0, $a2
    a0 = a0 << 5;                                               // 0x006ceecc: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x006ceed0: addu $v1, $v1, $a0
    *(uint32_t*)(v1) = 0;                                       // 0x006ceed4: sw $zero, 0($v1)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006ceed8: lbu $a0, 0xbb0($s0)
    v1 = a0 << 1;                                               // 0x006ceedc: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006ceee0: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006ceee4: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006ceee8: addu $v0, $v0, $v1
    goto label_0x6cef68;                                        // 0x006ceeec: b 0x6cef68
    *(uint32_t*)(v0) = a1;                                      // 0x006ceef0: sw $a1, 0($v0)
label_0x6ceef4:
    v1 = 0xf;                                                   // 0x006ceef4: addiu $v1, $zero, 0xf
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006ceef8: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006ceefc: sb $zero, 9($s0)
    v0 = 0xff;                                                  // 0x006cef00: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006cef04: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006cef08: sb $zero, 0xb($s0)
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x006cef0c: sh $v1, 0x546($s0)
    goto label_0x6cef68;                                        // 0x006cef10: b 0x6cef68
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x006cef14: sb $v0, 0x32($s0)
label_0x6cef18:
    v0 = 9;                                                     // 0x006cef18: addiu $v0, $zero, 9
    v1 = 0xf;                                                   // 0x006cef1c: addiu $v1, $zero, 0xf
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006cef20: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x006cef24: sb $a0, 9($s0)
    v0 = 0xff;                                                  // 0x006cef28: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006cef2c: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006cef30: sb $zero, 0xb($s0)
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x006cef34: sh $v1, 0x546($s0)
    goto label_0x6cef68;                                        // 0x006cef38: b 0x6cef68
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x006cef3c: sb $v0, 0x32($s0)
label_0x6cef40:
    func_006cf0b0();  // 6cf0b0                                 // 0x006cef40: jal 0x6cf0b0
    a0 = s0;                                                    // 0x006cef44: move $a0, $s0
    goto label_0x6cef68;                                        // 0x006cef48: b 0x6cef68
    /* nop */                                                   // 0x006cef4c: nop 
label_0x6cef50:
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006cef50: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006cef54: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006cef58: sb $a0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006cef5c: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 1) = a0;                                 // 0x006cef60: sb $a0, 1($s0)
    *(uint8_t*)((s0) + 0x54f) = a0;                             // 0x006cef64: sb $a0, 0x54f($s0)
label_0x6cef68:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006cef68: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006cef6c: move $a0, $s0
    a1 = 0;                                                     // 0x006cef70: move $a1, $zero
    a2 = 0;                                                     // 0x006cef74: move $a2, $zero
    func_006d4870();  // 6d4870                                 // 0x006cef78: jal 0x6d4870
    FPU_F13 = FPU_F12;                                          // 0x006cef7c: mov.s $f13, $f12
    a0 = 0x3f80 << 16;                                          // 0x006cef80: lui $a0, 0x3f80
    v1 = -1;                                                    // 0x006cef84: addiu $v1, $zero, -1
    *(uint32_t*)((s0) + 0xf0) = a0;                             // 0x006cef88: sw $a0, 0xf0($s0)
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x006cef8c: sb $zero, 0xc9c($s0)
    *(uint16_t*)((s0) + 0x520) = v1;                            // 0x006cef90: sh $v1, 0x520($s0)
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x006cef94: sh $zero, 0xc4c($s0)
    *(uint8_t*)((s0) + 0xd83) = 0;                              // 0x006cef98: sb $zero, 0xd83($s0)
    *(uint8_t*)((s0) + 0xcb7) = 0;                              // 0x006cef9c: sb $zero, 0xcb7($s0)
    *(uint8_t*)((s0) + 0xcb6) = 0;                              // 0x006cefa0: sb $zero, 0xcb6($s0)
    *(uint8_t*)((s0) + 0xc43) = 0;                              // 0x006cefa4: sb $zero, 0xc43($s0)
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x006cefa8: lh $v1, 0x540($s0)
    *(uint16_t*)((s0) + 0x542) = v1;                            // 0x006cefac: sh $v1, 0x542($s0)
    goto label_0x6cefcc;                                        // 0x006cefb0: b 0x6cefcc
    g_0024b270 = 0;  // Global at 0x0024b270 (gp-0x5e80)        // 0x006cefb4: sh $zero, -0x5e80($gp)
label_0x6cefb8:
    v1 = s0 + v1;                                               // 0x006cefb8: addu $v1, $s0, $v1
    *(uint8_t*)((v1) + 0x1ff) = 0;                              // 0x006cefbc: sb $zero, 0x1ff($v1)
    v1 = g_0024b270;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006cefc0: lh $v1, -0x5e80($gp)
    v1 = v1 + 1;                                                // 0x006cefc4: addiu $v1, $v1, 1
    g_0024b270 = v1;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006cefc8: sh $v1, -0x5e80($gp)
label_0x6cefcc:
    v1 = *(int32_t*)((s0) + 0x51c);                             // 0x006cefcc: lw $v1, 0x51c($s0)
    a0 = g_0024b270;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006cefd0: lh $a0, -0x5e80($gp)
    v1 = *(uint8_t*)((v1) + 1);                                 // 0x006cefd4: lbu $v1, 1($v1)
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x006cefd8: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x6cefb8;                           // 0x006cefdc: bnez $v1, 0x6cefb8
    v1 = a0 << 5;                                               // 0x006cefe0: sll $v1, $a0, 5
    v1 = 8;                                                     // 0x006cefe4: addiu $v1, $zero, 8
    a0 = 0xc;                                                   // 0x006cefe8: addiu $a0, $zero, 0xc
    *(uint8_t*)((s0) + 0xd49) = v1;                             // 0x006cefec: sb $v1, 0xd49($s0)
    at = 0x75 << 16;                                            // 0x006ceff0: lui $at, 0x75
    *(uint8_t*)((s0) + 0xd5b) = a0;                             // 0x006ceff4: sb $a0, 0xd5b($s0)
    v1 = 0x20 << 16;                                            // 0x006ceff8: lui $v1, 0x20
    a3 = g_0074caf0;  // Global at 0x0074caf0                   // 0x006ceffc: lw $a3, -0x3510($at)
    a2 = 0x0020ffff;  // v1 | 0xffff                            // 0x006cf000: ori $a2, $v1, 0xffff
    a1 = 0x10;                                                  // 0x006cf004: addiu $a1, $zero, 0x10
    a0 = 0x16;                                                  // 0x006cf008: addiu $a0, $zero, 0x16
    v1 = 1;                                                     // 0x006cf00c: addiu $v1, $zero, 1
    *(uint32_t*)((s0) + 0x1a8) = a3;                            // 0x006cf010: sw $a3, 0x1a8($s0)
    at = 0x25 << 16;                                            // 0x006cf014: lui $at, 0x25
    a3 = g_0024a320;  // Global at 0x0024a320                   // 0x006cf018: lw $a3, -0x5ce0($at)
    *(uint32_t*)((s0) + 0x1d8) = a3;                            // 0x006cf01c: sw $a3, 0x1d8($s0)
    at = 0x73 << 16;                                            // 0x006cf020: lui $at, 0x73
    a3 = g_007350ec;  // Global at 0x007350ec                   // 0x006cf024: lw $a3, 0x50ec($at)
    a3 = *(int32_t*)(a3);                                       // 0x006cf028: lw $a3, 0($a3)
    FPU_F3 = *(float*)(a3);  // Load float                      // 0x006cf02c: lwc1 $f3, 0($a3)
    FPU_F2 = *(float*)((a3) + 4);  // Load float                // 0x006cf030: lwc1 $f2, 4($a3)
    FPU_F1 = *(float*)((a3) + 8);  // Load float                // 0x006cf034: lwc1 $f1, 8($a3)
    FPU_F0 = *(float*)((a3) + 0xc);  // Load float              // 0x006cf038: lwc1 $f0, 0xc($a3)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x006cf03c: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x006cf040: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x006cf044: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x006cf048: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x006cf04c: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x006cf050: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x006cf054: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x006cf058: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x006cf05c: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x006cf060: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x006cf064: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x006cf068: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x006cf06c: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x006cf070: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x006cf074: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x006cf078: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x006cf07c: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x006cf080: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x006cf084: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x006cf088: swc1 $f0, 0x1c8($s0)
    *(uint32_t*)((s0) + 0x190) = a2;                            // 0x006cf08c: sw $a2, 0x190($s0)
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x006cf090: sw $zero, 0x194($s0)
    *(uint8_t*)((s0) + 0x54d) = a1;                             // 0x006cf094: sb $a1, 0x54d($s0)
    *(uint8_t*)((s0) + 0x54e) = a0;                             // 0x006cf098: sb $a0, 0x54e($s0)
    *(uint8_t*)((s0) + 0xca0) = v1;                             // 0x006cf09c: sb $v1, 0xca0($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cf0a0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006cf0a4: lq $s0, 0($sp)
    return;                                                     // 0x006cf0a8: jr $ra
    sp = sp + 0x20;                                             // 0x006cf0ac: addiu $sp, $sp, 0x20
}