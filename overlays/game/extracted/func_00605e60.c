void func_00605e60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00605e60: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x00605e64: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00605e68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00605e6c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00605e70: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x00605e74: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x00605e78: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00605e7c: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x00605e80: lw $v1, 0xbbc($a0)
    v1 = v1 | 0x40;                                             // 0x00605e84: ori $v1, $v1, 0x40
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x00605e88: sw $v1, 0xbbc($a0)
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00605e8c: sb $v0, 0x32($a0)
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x00605e90: lw $v0, 0xbb8($a0)
    v0 = v0 | 0x800;                                            // 0x00605e94: ori $v0, $v0, 0x800
    func_0063b190();  // 63b190                                 // 0x00605e98: jal 0x63b190
    *(uint32_t*)((a0) + 0xbb8) = v0;                            // 0x00605e9c: sw $v0, 0xbb8($a0)
    if (v0 == 0) goto label_0x605eac;                           // 0x00605ea0: beqz $v0, 0x605eac
    /* nop */                                                   // 0x00605ea4: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00605ea8: sb $zero, 0xa($s0)
label_0x605eac:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00605eac: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x00605eb0: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x606058;                          // 0x00605eb4: beq $a0, $v1, 0x606058
    v1 = 2;                                                     // 0x00605eb8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x605fc8;                          // 0x00605ebc: beq $a0, $v1, 0x605fc8
    /* nop */                                                   // 0x00605ec0: nop 
    v1 = 1;                                                     // 0x00605ec4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x605f60;                          // 0x00605ec8: beq $a0, $v1, 0x605f60
    /* nop */                                                   // 0x00605ecc: nop 
    if (a0 == 0) goto label_0x605ee0;                           // 0x00605ed0: beqz $a0, 0x605ee0
    /* nop */                                                   // 0x00605ed4: nop 
    goto label_0x6060d4;                                        // 0x00605ed8: b 0x6060d4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00605edc: ld $ra, 0x10($sp)
label_0x605ee0:
    v0 = 0x2b;                                                  // 0x00605ee0: addiu $v0, $zero, 0x2b
    a0 = s0;                                                    // 0x00605ee4: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00605ee8: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x00605eec: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x00605ef0: sb $v1, 0xd14($s0)
    a2 = *(uint8_t*)((s0) + 0xa);                               // 0x00605ef4: lbu $a2, 0xa($s0)
    a0 = 0x400 << 16;                                           // 0x00605ef8: lui $a0, 0x400
    at = 0x31 << 16;                                            // 0x00605efc: lui $at, 0x31
    v1 = 0xf;                                                   // 0x00605f00: addiu $v1, $zero, 0xf
    v0 = 0x1e;                                                  // 0x00605f04: addiu $v0, $zero, 0x1e
    a2 = a2 + 1;                                                // 0x00605f08: addiu $a2, $a2, 1
    *(uint8_t*)((s0) + 0xa) = a2;                               // 0x00605f0c: sb $a2, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00605f10: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00605f14: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00605f18: sw $zero, 0x4ec($s0)
    a2 = *(int32_t*)((s0) + 0xbb8);                             // 0x00605f1c: lw $a2, 0xbb8($s0)
    a0 = a2 | a0;                                               // 0x00605f20: or $a0, $a2, $a0
    *(uint32_t*)((s0) + 0xbb8) = a0;                            // 0x00605f24: sw $a0, 0xbb8($s0)
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x00605f28: lbu $a0, 0x37ac($at)
    if (a0 == 0) v1 = v0;                                       // 0x00605f2c: movz $v1, $v0, $a0
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00605f30: sh $v1, 0xc($s0)
    a0 = *(uint8_t*)((s0) + 0xc8c);                             // 0x00605f34: lbu $a0, 0xc8c($s0)
    func_0058a110();  // 58a110                                 // 0x00605f38: jal 0x58a110
    a1 = 1;                                                     // 0x00605f3c: addiu $a1, $zero, 1
    func_001afb80();  // 1afb80                                 // 0x00605f40: jal 0x1afb80
    a0 = s0;                                                    // 0x00605f44: move $a0, $s0
    v1 = 1;                                                     // 0x00605f48: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x605f60;                          // 0x00605f4c: bne $v0, $v1, 0x605f60
    a0 = 0x11;                                                  // 0x00605f50: addiu $a0, $zero, 0x11
    a1 = 0;                                                     // 0x00605f54: move $a1, $zero
    func_0034ecb0();  // 34ecb0                                 // 0x00605f58: jal 0x34ecb0
    a2 = 0;                                                     // 0x00605f5c: move $a2, $zero
label_0x605f60:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x00605f60: lh $v0, 0xc($s0)
    if (v0 == 0) goto label_0x605f88;                           // 0x00605f64: beqz $v0, 0x605f88
    v1 = v0 + -1;                                               // 0x00605f68: addiu $v1, $v0, -1
    a0 = s0;                                                    // 0x00605f6c: move $a0, $s0
    v0 = 0x3f80 << 16;                                          // 0x00605f70: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00605f74: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00605f78: jal 0x55eb00
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00605f7c: sh $v1, 0xc($s0)
    goto label_0x6060d0;                                        // 0x00605f80: b 0x6060d0
    /* nop */                                                   // 0x00605f84: nop 
label_0x605f88:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00605f88: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00605f8c: move $a0, $s0
    v0 = v0 + 1;                                                // 0x00605f90: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x00605f94: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00605f98: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00605f9c: mtc1 $zero, $f12
    a1 = 0x72 << 16;                                            // 0x00605fa0: lui $a1, 0x72
    a0 = s0;                                                    // 0x00605fa4: move $a0, $s0
    a1 = 0x0071dc88;  // a1 + -0x2378                           // 0x00605fa8: addiu $a1, $a1, -0x2378
    func_005a4ff0();  // 5a4ff0                                 // 0x00605fac: jal 0x5a4ff0
    FPU_F13 = FPU_F12;                                          // 0x00605fb0: mov.s $f13, $f12
    a0 = s0;                                                    // 0x00605fb4: move $a0, $s0
    func_001b83f0();  // 1b83f0                                 // 0x00605fb8: jal 0x1b83f0
    a1 = 1;                                                     // 0x00605fbc: addiu $a1, $zero, 1
    goto label_0x6060d0;                                        // 0x00605fc0: b 0x6060d0
    /* nop */                                                   // 0x00605fc4: nop 
label_0x605fc8:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00605fc8: lwc1 $f1, 0x1e4($s0)
    v0 = 0x4220 << 16;                                          // 0x00605fcc: lui $v0, 0x4220
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00605fd0: mtc1 $v0, $f0
    /* nop */                                                   // 0x00605fd4: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00605fd8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x605ff0;                          // 0x00605fdc: bc1t 0x605ff0
    /* nop */                                                   // 0x00605fe0: nop 
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x00605fe4: lhu $v0, 0x546($s0)
    v0 = v0 & 0xfffe;                                           // 0x00605fe8: andi $v0, $v0, 0xfffe
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x00605fec: sh $v0, 0x546($s0)
label_0x605ff0:
    FPU_F13 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00605ff0: lwc1 $f13, 0xbc0($s0)
    v0 = 0x4180 << 16;                                          // 0x00605ff4: lui $v0, 0x4180
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00605ff8: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x00605ffc: move $a0, $s0
    func_00545580();  // 545580                                 // 0x00606000: jal 0x545580
    a1 = 1;                                                     // 0x00606004: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x60602c;                           // 0x00606008: beqz $v0, 0x60602c
    /* nop */                                                   // 0x0060600c: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00606010: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x00606014: move $a0, $s0
    a1 = 0x7a;                                                  // 0x00606018: addiu $a1, $zero, 0x7a
    a2 = 0;                                                     // 0x0060601c: move $a2, $zero
    v0 = v0 & 0xfe;                                             // 0x00606020: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x00606024: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00606028: sb $v0, 0x115($s0)
label_0x60602c:
    v0 = 0x3f80 << 16;                                          // 0x0060602c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00606030: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00606034: jal 0x55eb00
    a0 = s0;                                                    // 0x00606038: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0060603c: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x00606040: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00606044: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6060d0;                          // 0x00606048: bne $a0, $v1, 0x6060d0
    v1 = 0xff;                                                  // 0x0060604c: addiu $v1, $zero, 0xff
    goto label_0x6060d0;                                        // 0x00606050: b 0x6060d0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00606054: sb $v1, 0xa($s0)
label_0x606058:
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x00606058: lhu $v0, 0x546($s0)
    a0 = s0;                                                    // 0x0060605c: move $a0, $s0
    v0 = v0 & 0xfffe;                                           // 0x00606060: andi $v0, $v0, 0xfffe
    func_001afb80();  // 1afb80                                 // 0x00606064: jal 0x1afb80
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x00606068: sh $v0, 0x546($s0)
    v1 = 1;                                                     // 0x0060606c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x606080;                          // 0x00606070: bne $v0, $v1, 0x606080
    /* nop */                                                   // 0x00606074: nop 
    *(uint8_t*)((s0) + 0xfba) = 0;                              // 0x00606078: sb $zero, 0xfba($s0)
    *(uint16_t*)((s0) + 0xfb8) = 0;                             // 0x0060607c: sh $zero, 0xfb8($s0)
label_0x606080:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00606080: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00606084: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00606088: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0060608c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00606090: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00606094: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00606098: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060609c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006060a0: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006060a4: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006060a8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006060ac: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x006060b0: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006060b4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006060b8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006060bc: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006060c0: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x006060c4: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x006060c8: jal 0x55efb0
    a0 = s0;                                                    // 0x006060cc: move $a0, $s0
label_0x6060d0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006060d0: ld $ra, 0x10($sp)
label_0x6060d4:
    s0 = *(vec128_t*)(sp);                                      // 0x006060d4: lq $s0, 0($sp)
    return;                                                     // 0x006060d8: jr $ra
    sp = sp + 0x20;                                             // 0x006060dc: addiu $sp, $sp, 0x20
}