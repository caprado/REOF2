/** @category game/entity @status complete @author caprado */
void func_00632da0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00632da0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00632da4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00632da8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00632dac: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0xd94);                            // 0x00632db0: lhu $v0, 0xd94($a0)
    a1 = *(uint8_t*)((a0) + 0xbb2);                             // 0x00632db4: lbu $a1, 0xbb2($a0)
    if (v0 == 0) goto label_0x632dc8;                           // 0x00632db8: beqz $v0, 0x632dc8
    s1 = a0;                                                    // 0x00632dbc: move $s1, $a0
    goto label_0x6332a4;                                        // 0x00632dc0: b 0x6332a4
    v0 = 0;                                                     // 0x00632dc4: move $v0, $zero
label_0x632dc8:
    a0 = *(int32_t*)((s1) + 0xbb8);                             // 0x00632dc8: lw $a0, 0xbb8($s1)
    v0 = a0 & 8;                                                // 0x00632dcc: andi $v0, $a0, 8
    if (v0 == 0) goto label_0x632ddc;                           // 0x00632dd0: beqz $v0, 0x632ddc
    v0 = a0 & 0x40;                                             // 0x00632dd4: andi $v0, $a0, 0x40
    a1 = 3;                                                     // 0x00632dd8: daddiu $a1, $zero, 3
label_0x632ddc:
    if (v0 == 0) goto label_0x632de8;                           // 0x00632ddc: beqz $v0, 0x632de8
    /* nop */                                                   // 0x00632de0: nop 
    a1 = 0;                                                     // 0x00632de4: move $a1, $zero
label_0x632de8:
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x00632de8: lbu $v1, 0x54b($s1)
    v0 = 0x24;                                                  // 0x00632dec: addiu $v0, $zero, 0x24
    if (v1 == v0) goto label_0x632f04;                          // 0x00632df0: beq $v1, $v0, 0x632f04
    v0 = 0x3f80 << 16;                                          // 0x00632df4: lui $v0, 0x3f80
    v0 = 0x23;                                                  // 0x00632df8: addiu $v0, $zero, 0x23
    if (v1 == v0) goto label_0x632ef8;                          // 0x00632dfc: beq $v1, $v0, 0x632ef8
    v0 = 0x3f80 << 16;                                          // 0x00632e00: lui $v0, 0x3f80
    v0 = 0x22;                                                  // 0x00632e04: addiu $v0, $zero, 0x22
    if (v1 == v0) goto label_0x632eec;                          // 0x00632e08: beq $v1, $v0, 0x632eec
    v0 = 0x3f80 << 16;                                          // 0x00632e0c: lui $v0, 0x3f80
    v0 = 0x21;                                                  // 0x00632e10: addiu $v0, $zero, 0x21
    if (v1 == v0) goto label_0x632ee0;                          // 0x00632e14: beq $v1, $v0, 0x632ee0
    v0 = 0x80;                                                  // 0x00632e18: addiu $v0, $zero, 0x80
    if (v1 == v0) goto label_0x632ed4;                          // 0x00632e1c: beq $v1, $v0, 0x632ed4
    /* nop */                                                   // 0x00632e20: nop 
    v0 = 0x2e;                                                  // 0x00632e24: addiu $v0, $zero, 0x2e
    if (v1 == v0) goto label_0x632ec8;                          // 0x00632e28: beq $v1, $v0, 0x632ec8
    v0 = 0x3f80 << 16;                                          // 0x00632e2c: lui $v0, 0x3f80
    v0 = 0x2f;                                                  // 0x00632e30: addiu $v0, $zero, 0x2f
    if (v1 == v0) goto label_0x632ec4;                          // 0x00632e34: beq $v1, $v0, 0x632ec4
    v0 = 0x2d;                                                  // 0x00632e38: addiu $v0, $zero, 0x2d
    if (v1 == v0) goto label_0x632ec4;                          // 0x00632e3c: beq $v1, $v0, 0x632ec4
    /* nop */                                                   // 0x00632e40: nop 
    v0 = 7;                                                     // 0x00632e44: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x632ec4;                          // 0x00632e48: beq $v1, $v0, 0x632ec4
    v0 = 3;                                                     // 0x00632e4c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x632eb4;                          // 0x00632e50: beq $v1, $v0, 0x632eb4
    t1 = (int64_t)v0 << 0x30;                                   // 0x00632e54: dsll32 $t1, $v0, 0x10
    v0 = 2;                                                     // 0x00632e58: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x632ea4;                          // 0x00632e5c: beq $v1, $v0, 0x632ea4
    t1 = (int64_t)v0 << 0x30;                                   // 0x00632e60: dsll32 $t1, $v0, 0x10
    v0 = 1;                                                     // 0x00632e64: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x632e94;                          // 0x00632e68: beq $v1, $v0, 0x632e94
    t1 = (int64_t)v0 << 0x30;                                   // 0x00632e6c: dsll32 $t1, $v0, 0x10
    if (v1 == 0) goto label_0x632e88;                           // 0x00632e70: beqz $v1, 0x632e88
    v0 = 0xa;                                                   // 0x00632e74: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x632e88;                          // 0x00632e78: beq $v1, $v0, 0x632e88
    /* nop */                                                   // 0x00632e7c: nop 
    goto label_0x632f10;                                        // 0x00632e80: b 0x632f10
    v0 = 0x3f80 << 16;                                          // 0x00632e84: lui $v0, 0x3f80
label_0x632e88:
    FPU_F1 = *(float*)((s1) + 0xbc0);  // Load float            // 0x00632e88: lwc1 $f1, 0xbc0($s1)
    goto label_0x632f18;                                        // 0x00632e8c: b 0x632f18
    t1 = 0;                                                     // 0x00632e90: move $t1, $zero
label_0x632e94:
    v0 = 0x3f80 << 16;                                          // 0x00632e94: lui $v0, 0x3f80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00632e98: mtc1 $v0, $f1
    goto label_0x632f18;                                        // 0x00632e9c: b 0x632f18
    t1 = (int64_t)t1 >> 0x30;                                   // 0x00632ea0: dsra32 $t1, $t1, 0x10
label_0x632ea4:
    v0 = 0x3f80 << 16;                                          // 0x00632ea4: lui $v0, 0x3f80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00632ea8: mtc1 $v0, $f1
    goto label_0x632f18;                                        // 0x00632eac: b 0x632f18
    t1 = (int64_t)t1 >> 0x30;                                   // 0x00632eb0: dsra32 $t1, $t1, 0x10
label_0x632eb4:
    v0 = 0x3f80 << 16;                                          // 0x00632eb4: lui $v0, 0x3f80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00632eb8: mtc1 $v0, $f1
    goto label_0x632f18;                                        // 0x00632ebc: b 0x632f18
    t1 = (int64_t)t1 >> 0x30;                                   // 0x00632ec0: dsra32 $t1, $t1, 0x10
label_0x632ec4:
    v0 = 0x3f80 << 16;                                          // 0x00632ec4: lui $v0, 0x3f80
label_0x632ec8:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00632ec8: mtc1 $v0, $f1
    goto label_0x632f18;                                        // 0x00632ecc: b 0x632f18
    t1 = 4;                                                     // 0x00632ed0: addiu $t1, $zero, 4
label_0x632ed4:
    FPU_F1 = *(float*)((s1) + 0xbc0);  // Load float            // 0x00632ed4: lwc1 $f1, 0xbc0($s1)
    goto label_0x632f18;                                        // 0x00632ed8: b 0x632f18
    t1 = 0;                                                     // 0x00632edc: move $t1, $zero
label_0x632ee0:
    FPU_F1 = *(float*)((s1) + 0xbc0);  // Load float            // 0x00632ee0: lwc1 $f1, 0xbc0($s1)
    goto label_0x632f18;                                        // 0x00632ee4: b 0x632f18
    t1 = 5;                                                     // 0x00632ee8: addiu $t1, $zero, 5
label_0x632eec:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00632eec: mtc1 $v0, $f1
    goto label_0x632f18;                                        // 0x00632ef0: b 0x632f18
    t1 = 6;                                                     // 0x00632ef4: addiu $t1, $zero, 6
label_0x632ef8:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00632ef8: mtc1 $v0, $f1
    goto label_0x632f18;                                        // 0x00632efc: b 0x632f18
    t1 = 7;                                                     // 0x00632f00: addiu $t1, $zero, 7
label_0x632f04:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00632f04: mtc1 $v0, $f1
    goto label_0x632f18;                                        // 0x00632f08: b 0x632f18
    t1 = 8;                                                     // 0x00632f0c: addiu $t1, $zero, 8
label_0x632f10:
    t1 = 0;                                                     // 0x00632f10: move $t1, $zero
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00632f14: mtc1 $v0, $f1
label_0x632f18:
    v0 = 0x80;                                                  // 0x00632f18: addiu $v0, $zero, 0x80
    if (v1 == v0) goto label_0x632ff8;                          // 0x00632f1c: beq $v1, $v0, 0x632ff8
    a2 = a1 & 0xff;                                             // 0x00632f20: andi $a2, $a1, 0xff
    t0 = *(uint16_t*)((s1) + 0xcb8);                            // 0x00632f24: lhu $t0, 0xcb8($s1)
    a2 = 0x72 << 16;                                            // 0x00632f28: lui $a2, 0x72
    v0 = 0x80 << 16;                                            // 0x00632f2c: lui $v0, 0x80
    a2 = 0x00726f94;  // a2 + 0x6f94                            // 0x00632f30: addiu $a2, $a2, 0x6f94
    v0 = a0 & v0;                                               // 0x00632f34: and $v0, $a0, $v0
    a3 = t0 << 4;                                               // 0x00632f38: sll $a3, $t0, 4
    a3 = a3 + t0;                                               // 0x00632f3c: addu $a3, $a3, $t0
    a3 = a3 << 2;                                               // 0x00632f40: sll $a3, $a3, 2
    a2 = a2 + a3;                                               // 0x00632f44: addu $a2, $a2, $a3
    if (v0 == 0) goto label_0x632f94;                           // 0x00632f48: beqz $v0, 0x632f94
    a2 = *(uint8_t*)(a2);                                       // 0x00632f4c: lbu $a2, 0($a2)
    v0 = (int64_t)t1 << 0x30;                                   // 0x00632f50: dsll32 $v0, $t1, 0x10
    t0 = a1 & 0xff;                                             // 0x00632f54: andi $t0, $a1, 0xff
    a1 = 0x73 << 16;                                            // 0x00632f58: lui $a1, 0x73
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00632f5c: dsra32 $v0, $v0, 0x10
    t1 = a2 & 0xff;                                             // 0x00632f60: andi $t1, $a2, 0xff
    a1 = 0x00728e20;  // a1 + -0x71e0                           // 0x00632f64: addiu $a1, $a1, -0x71e0
    a2 = v0 << 2;                                               // 0x00632f68: sll $a2, $v0, 2
    a3 = t0 << 2;                                               // 0x00632f6c: sll $a3, $t0, 2
    a1 = a1 + a2;                                               // 0x00632f70: addu $a1, $a1, $a2
    a3 = a3 + t0;                                               // 0x00632f74: addu $a3, $a3, $t0
    a1 = *(int32_t*)(a1);                                       // 0x00632f78: lw $a1, 0($a1)
    a2 = a3 << 1;                                               // 0x00632f7c: sll $a2, $a3, 1
    a2 = t1 + a2;                                               // 0x00632f80: addu $a2, $t1, $a2
    a2 = a2 << 1;                                               // 0x00632f84: sll $a2, $a2, 1
    a1 = a1 + a2;                                               // 0x00632f88: addu $a1, $a1, $a2
    goto label_0x632fd4;                                        // 0x00632f8c: b 0x632fd4
    s0 = *(int16_t*)(a1);                                       // 0x00632f90: lh $s0, 0($a1)
label_0x632f94:
    v0 = (int64_t)t1 << 0x30;                                   // 0x00632f94: dsll32 $v0, $t1, 0x10
    t0 = a1 & 0xff;                                             // 0x00632f98: andi $t0, $a1, 0xff
    a1 = 0x73 << 16;                                            // 0x00632f9c: lui $a1, 0x73
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00632fa0: dsra32 $v0, $v0, 0x10
    t1 = a2 & 0xff;                                             // 0x00632fa4: andi $t1, $a2, 0xff
    a1 = 0x00728b00;  // a1 + -0x7500                           // 0x00632fa8: addiu $a1, $a1, -0x7500
    a2 = v0 << 2;                                               // 0x00632fac: sll $a2, $v0, 2
    a3 = t0 << 2;                                               // 0x00632fb0: sll $a3, $t0, 2
    a1 = a1 + a2;                                               // 0x00632fb4: addu $a1, $a1, $a2
    a3 = a3 + t0;                                               // 0x00632fb8: addu $a3, $a3, $t0
    a1 = *(int32_t*)(a1);                                       // 0x00632fbc: lw $a1, 0($a1)
    a2 = a3 << 1;                                               // 0x00632fc0: sll $a2, $a3, 1
    a2 = t1 + a2;                                               // 0x00632fc4: addu $a2, $t1, $a2
    a2 = a2 << 1;                                               // 0x00632fc8: sll $a2, $a2, 1
    a1 = a1 + a2;                                               // 0x00632fcc: addu $a1, $a1, $a2
    s0 = *(int16_t*)(a1);                                       // 0x00632fd0: lh $s0, 0($a1)
label_0x632fd4:
    a1 = a0 & 0x20;                                             // 0x00632fd4: andi $a1, $a0, 0x20
    if (a1 == 0) goto label_0x633048;                           // 0x00632fd8: beqz $a1, 0x633048
    a1 = (int64_t)s0 << 0x30;                                   // 0x00632fdc: dsll32 $a1, $s0, 0x10
    a1 = v0 << 1;                                               // 0x00632fe0: sll $a1, $v0, 1
    v0 = 0x73 << 16;                                            // 0x00632fe4: lui $v0, 0x73
    v0 = 0x00728e50;  // v0 + -0x71b0                           // 0x00632fe8: addiu $v0, $v0, -0x71b0
    v0 = v0 + a1;                                               // 0x00632fec: addu $v0, $v0, $a1
    goto label_0x633044;                                        // 0x00632ff0: b 0x633044
    s0 = *(int16_t*)(v0);                                       // 0x00632ff4: lh $s0, 0($v0)
label_0x632ff8:
    a3 = 0x72 << 16;                                            // 0x00632ff8: lui $a3, 0x72
    v0 = a2 << 1;                                               // 0x00632ffc: sll $v0, $a2, 1
    t0 = *(uint16_t*)((s1) + 0xcb8);                            // 0x00633000: lhu $t0, 0xcb8($s1)
    a1 = v0 + a2;                                               // 0x00633004: addu $a1, $v0, $a2
    a3 = 0x00726f95;  // a3 + 0x6f95                            // 0x00633008: addiu $a3, $a3, 0x6f95
    a1 = a1 << 2;                                               // 0x0063300c: sll $a1, $a1, 2
    v0 = 0x73 << 16;                                            // 0x00633010: lui $v0, 0x73
    a1 = a1 + a2;                                               // 0x00633014: addu $a1, $a1, $a2
    v0 = 0x00728a50;  // v0 + -0x75b0                           // 0x00633018: addiu $v0, $v0, -0x75b0
    a1 = a1 << 1;                                               // 0x0063301c: sll $a1, $a1, 1
    v0 = v0 + a1;                                               // 0x00633020: addu $v0, $v0, $a1
    a1 = t0 << 4;                                               // 0x00633024: sll $a1, $t0, 4
    a1 = a1 + t0;                                               // 0x00633028: addu $a1, $a1, $t0
    a1 = a1 << 2;                                               // 0x0063302c: sll $a1, $a1, 2
    a1 = a3 + a1;                                               // 0x00633030: addu $a1, $a3, $a1
    a1 = *(uint8_t*)(a1);                                       // 0x00633034: lbu $a1, 0($a1)
    a1 = a1 << 1;                                               // 0x00633038: sll $a1, $a1, 1
    v0 = a1 + v0;                                               // 0x0063303c: addu $v0, $a1, $v0
    s0 = *(int16_t*)(v0);                                       // 0x00633040: lh $s0, 0($v0)
label_0x633044:
    a1 = (int64_t)s0 << 0x30;                                   // 0x00633044: dsll32 $a1, $s0, 0x10
label_0x633048:
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00633048: dsra32 $a1, $a1, 0x10
    v0 = a1 & 0x8000;                                           // 0x0063304c: andi $v0, $a1, 0x8000
    if (v0 == 0) goto label_0x6330b0;                           // 0x00633050: beqz $v0, 0x6330b0
    /* nop */                                                   // 0x00633054: nop 
    v0 = 0x80 << 16;                                            // 0x00633058: lui $v0, 0x80
    v0 = a0 & v0;                                               // 0x0063305c: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x633090;                           // 0x00633060: beqz $v0, 0x633090
    v0 = a1 & 0x7fff;                                           // 0x00633064: andi $v0, $a1, 0x7fff
    v0 = a1 & 0x7fff;                                           // 0x00633068: andi $v0, $a1, 0x7fff
    a2 = v0 << 4;                                               // 0x0063306c: sll $a2, $v0, 4
    a1 = 0x73 << 16;                                            // 0x00633070: lui $a1, 0x73
    v0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00633074: lbu $v0, 0xbb0($s1)
    a1 = 0x00728e00;  // a1 + -0x7200                           // 0x00633078: addiu $a1, $a1, -0x7200
    a1 = a1 + a2;                                               // 0x0063307c: addu $a1, $a1, $a2
    v0 = v0 << 1;                                               // 0x00633080: sll $v0, $v0, 1
    v0 = v0 + a1;                                               // 0x00633084: addu $v0, $v0, $a1
    goto label_0x6330b0;                                        // 0x00633088: b 0x6330b0
    s0 = *(int16_t*)(v0);                                       // 0x0063308c: lh $s0, 0($v0)
label_0x633090:
    a2 = v0 << 4;                                               // 0x00633090: sll $a2, $v0, 4
    a1 = 0x73 << 16;                                            // 0x00633094: lui $a1, 0x73
    v0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00633098: lbu $v0, 0xbb0($s1)
    a1 = 0x00728ac0;  // a1 + -0x7540                           // 0x0063309c: addiu $a1, $a1, -0x7540
    a1 = a1 + a2;                                               // 0x006330a0: addu $a1, $a1, $a2
    v0 = v0 << 1;                                               // 0x006330a4: sll $v0, $v0, 1
    v0 = v0 + a1;                                               // 0x006330a8: addu $v0, $v0, $a1
    s0 = *(int16_t*)(v0);                                       // 0x006330ac: lh $s0, 0($v0)
label_0x6330b0:
    at = 0x31 << 16;                                            // 0x006330b0: lui $at, 0x31
    a1 = 2;                                                     // 0x006330b4: addiu $a1, $zero, 2
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x006330b8: lbu $a2, 0x37ac($at)
    v0 = 1;                                                     // 0x006330bc: addiu $v0, $zero, 1
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006330c0: mtc1 $zero, $f0
    /* nop */                                                   // 0x006330c4: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006330c8: c.le.s $f1, $f0
    if (a2 == 0) a1 = v0;                                       // 0x006330cc: movz $a1, $v0, $a2
    v0 = (int64_t)a1 << 0x30;                                   // 0x006330d0: dsll32 $v0, $a1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006330d4: dsra32 $v0, $v0, 0x10
    v0 = lo = (uint64_t)s0 * v0; hi = high32;                   // 0x006330d8: mult $v0, $s0, $v0
    s0 = (int64_t)v0 << 0x30;                                   // 0x006330dc: dsll32 $s0, $v0, 0x10
    if (FPU_cond) goto label_0x63310c;                          // 0x006330e0: bc1t 0x63310c
    s0 = (int64_t)s0 >> 0x30;                                   // 0x006330e4: dsra32 $s0, $s0, 0x10
    FPU_F0 = s0;  // move to FPU (bit copy)                     // 0x006330e8: mtc1 $s0, $f0
    /* nop */                                                   // 0x006330ec: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006330f0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x006330f4: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006330f8: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006330fc: mfc1 $v0, $f0
    /* nop */                                                   // 0x00633100: nop 
    s0 = (int64_t)v0 << 0x30;                                   // 0x00633104: dsll32 $s0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x00633108: dsra32 $s0, $s0, 0x10
label_0x63310c:
    v0 = 0x80 << 16;                                            // 0x0063310c: lui $v0, 0x80
    v0 = a0 & v0;                                               // 0x00633110: and $v0, $a0, $v0
    if (v0 != 0) goto label_0x633124;                           // 0x00633114: bnez $v0, 0x633124
    v0 = 0x80;                                                  // 0x00633118: addiu $v0, $zero, 0x80
    goto label_0x6332a4;                                        // 0x0063311c: b 0x6332a4
    v0 = s0;                                                    // 0x00633120: move $v0, $s0
label_0x633124:
    if (v1 != v0) goto label_0x633134;                          // 0x00633124: bne $v1, $v0, 0x633134
    /* nop */                                                   // 0x00633128: nop 
    goto label_0x6332a4;                                        // 0x0063312c: b 0x6332a4
    v0 = s0;                                                    // 0x00633130: move $v0, $s0
label_0x633134:
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x00633134: lbu $v1, 9($s1)
    v0 = 8;                                                     // 0x00633138: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x633168;                          // 0x0063313c: beq $v1, $v0, 0x633168
    v0 = 7;                                                     // 0x00633140: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x633168;                          // 0x00633144: beq $v1, $v0, 0x633168
    /* nop */                                                   // 0x00633148: nop 
    v0 = 5;                                                     // 0x0063314c: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x633168;                          // 0x00633150: beq $v1, $v0, 0x633168
    v0 = 4;                                                     // 0x00633154: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x633168;                          // 0x00633158: beq $v1, $v0, 0x633168
    /* nop */                                                   // 0x0063315c: nop 
    goto label_0x633188;                                        // 0x00633160: b 0x633188
    v0 = 0xb;                                                   // 0x00633164: addiu $v0, $zero, 0xb
label_0x633168:
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x00633168: lwc1 $f1, 0x1e4($s1)
    FPU_F0 = *(float*)((s1) + 0x1ec);  // Load float            // 0x0063316c: lwc1 $f0, 0x1ec($s1)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00633170: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x633184;                         // 0x00633174: bc1f 0x633184
    v0 = s0 << 1;                                               // 0x00633178: sll $v0, $s0, 1
    s0 = (int64_t)v0 << 0x30;                                   // 0x0063317c: dsll32 $s0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x00633180: dsra32 $s0, $s0, 0x10
label_0x633184:
    v0 = 0xb;                                                   // 0x00633184: addiu $v0, $zero, 0xb
label_0x633188:
    if (v1 == v0) goto label_0x6331ac;                          // 0x00633188: beq $v1, $v0, 0x6331ac
    v0 = 0xa;                                                   // 0x0063318c: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x6331ac;                          // 0x00633190: beq $v1, $v0, 0x6331ac
    /* nop */                                                   // 0x00633194: nop 
    v0 = 9;                                                     // 0x00633198: addiu $v0, $zero, 9
    if (v1 == v0) goto label_0x6331ac;                          // 0x0063319c: beq $v1, $v0, 0x6331ac
    /* nop */                                                   // 0x006331a0: nop 
    goto label_0x633214;                                        // 0x006331a4: b 0x633214
    a0 = *(int16_t*)((s1) + 0xbe6);                             // 0x006331a8: lh $a0, 0xbe6($s1)
label_0x6331ac:
    v1 = *(int16_t*)((s1) + 0xbe6);                             // 0x006331ac: lh $v1, 0xbe6($s1)
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x006331b0: lh $v0, 0x92($s1)
    v1 = v1 + -0x8000;                                          // 0x006331b4: addiu $v1, $v1, -0x8000
    v0 = v1 - v0;                                               // 0x006331b8: subu $v0, $v1, $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006331bc: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x006331c0: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006331c4: cvt.s.w $f12, $f0
    FPU_F1 = s0;  // move to FPU (bit copy)                     // 0x006331c8: mtc1 $s0, $f1
    /* nop */                                                   // 0x006331cc: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006331d0: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006331d4: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x6332a4;                         // 0x006331d8: bc1f 0x6332a4
    v0 = s0;                                                    // 0x006331dc: move $v0, $s0
    v1 = *(int16_t*)((s1) + 0xbe6);                             // 0x006331e0: lh $v1, 0xbe6($s1)
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x006331e4: lh $v0, 0x92($s1)
    v1 = v1 + -0x8000;                                          // 0x006331e8: addiu $v1, $v1, -0x8000
    v0 = v1 - v0;                                               // 0x006331ec: subu $v0, $v1, $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006331f0: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x006331f4: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006331f8: cvt.s.w $f12, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006331fc: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00633200: mfc1 $v0, $f0
    /* nop */                                                   // 0x00633204: nop 
    s0 = (int64_t)v0 << 0x30;                                   // 0x00633208: dsll32 $s0, $v0, 0x10
    goto label_0x6332a0;                                        // 0x0063320c: b 0x6332a0
    s0 = (int64_t)s0 >> 0x30;                                   // 0x00633210: dsra32 $s0, $s0, 0x10
label_0x633214:
    v0 = -0x8000;                                               // 0x00633214: addiu $v0, $zero, -0x8000
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x00633218: lh $v1, 0x92($s1)
    v1 = a0 - v1;                                               // 0x0063321c: subu $v1, $a0, $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x00633220: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00633224: dsra32 $v1, $v1, 0x10
    if (v1 != v0) goto label_0x633234;                          // 0x00633228: bne $v1, $v0, 0x633234
    /* nop */                                                   // 0x0063322c: nop 
    v1 = 0x7fff;                                                // 0x00633230: addiu $v1, $zero, 0x7fff
label_0x633234:
    v0 = (int64_t)v1 << 0x30;                                   // 0x00633234: dsll32 $v0, $v1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00633238: dsra32 $v0, $v0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063323c: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x00633240: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00633244: cvt.s.w $f12, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00633248: cvt.w.s $f0, $f0
    v0 = (int64_t)s0 << 0x30;                                   // 0x0063324c: dsll32 $v0, $s0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00633250: dsra32 $v0, $v0, 0x10
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00633254: mfc1 $v1, $f0
    /* nop */                                                   // 0x00633258: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x0063325c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00633260: dsra32 $v1, $v1, 0x10
    at = (v1 < v0) ? 1 : 0;                                     // 0x00633264: slt $at, $v1, $v0
    if (at == 0) goto label_0x633278;                           // 0x00633268: beqz $at, 0x633278
    at = (v1 < 0x6001) ? 1 : 0;                                 // 0x0063326c: slti $at, $v1, 0x6001
    goto label_0x6332a0;                                        // 0x00633270: b 0x6332a0
    s0 = v1;                                                    // 0x00633274: move $s0, $v1
label_0x633278:
    if (at != 0) goto label_0x63328c;                           // 0x00633278: bnez $at, 0x63328c
    v0 = s0 << 2;                                               // 0x0063327c: sll $v0, $s0, 2
    s0 = (int64_t)v0 << 0x30;                                   // 0x00633280: dsll32 $s0, $v0, 0x10
    goto label_0x6332a0;                                        // 0x00633284: b 0x6332a0
    s0 = (int64_t)s0 >> 0x30;                                   // 0x00633288: dsra32 $s0, $s0, 0x10
label_0x63328c:
    at = (v1 < 0x4001) ? 1 : 0;                                 // 0x0063328c: slti $at, $v1, 0x4001
    if (at != 0) goto label_0x6332a0;                           // 0x00633290: bnez $at, 0x6332a0
    v0 = s0 << 1;                                               // 0x00633294: sll $v0, $s0, 1
    s0 = (int64_t)v0 << 0x30;                                   // 0x00633298: dsll32 $s0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x0063329c: dsra32 $s0, $s0, 0x10
label_0x6332a0:
    v0 = s0;                                                    // 0x006332a0: move $v0, $s0
label_0x6332a4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006332a4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006332a8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006332ac: lq $s0, 0($sp)
    return;                                                     // 0x006332b0: jr $ra
    sp = sp + 0x30;                                             // 0x006332b4: addiu $sp, $sp, 0x30
}