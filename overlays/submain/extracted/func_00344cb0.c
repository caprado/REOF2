/** @category graphics/render @status complete @author caprado */
void func_00344cb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00344cb0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00344cb4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00344cb8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00344cbc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00344cc0: sq $s1, 0x10($sp)
    func_001ae8d0();  // 1ae8d0                                 // 0x00344cc4: jal 0x1ae8d0
    *(vec128_t*)(sp) = s0;                                      // 0x00344cc8: sq $s0, 0($sp)
    at = 0x31 << 16;                                            // 0x00344ccc: lui $at, 0x31
    v0 = 0x2b << 16;                                            // 0x00344cd0: lui $v0, 0x2b
    v1 = g_003137fc;  // Global at 0x003137fc                   // 0x00344cd4: lw $v1, 0x37fc($at)
    v0 = 0x002bf000;  // v0 | 0xf000                            // 0x00344cd8: ori $v0, $v0, 0xf000
    a1 = 0;                                                     // 0x00344cdc: move $a1, $zero
    a2 = 0x6000;                                                // 0x00344ce0: addiu $a2, $zero, 0x6000
    v0 = v1 + v0;                                               // 0x00344ce4: addu $v0, $v1, $v0
    at = 1 << 16;                                               // 0x00344ce8: lui $at, 1
    v0 = v0 + at;                                               // 0x00344cec: addu $v0, $v0, $at
    g_0024aff0 = v0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00344cf0: sw $v0, -0x6100($gp)
    a0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00344cf4: lw $a0, -0x6100($gp)
    func_00107c70();  // 107c70                                 // 0x00344cf8: jal 0x107c70
    g_0024aff4 = 0;  // Global at 0x0024aff4 (gp-0x60fc)        // 0x00344cfc: sw $zero, -0x60fc($gp)
    a0 = 0;                                                     // 0x00344d00: move $a0, $zero
    func_0068cd80();  // 68cd80                                 // 0x00344d04: jal 0x68cd80
    g_0024afec = 0;  // Global at 0x0024afec (gp-0x6104)        // 0x00344d08: sb $zero, -0x6104($gp)
    func_003489a0();  // 3489a0                                 // 0x00344d0c: jal 0x3489a0
    /* nop */                                                   // 0x00344d10: nop 
    func_00196dd0();  // 196dd0                                 // 0x00344d14: jal 0x196dd0
    a0 = 0xe;                                                   // 0x00344d18: addiu $a0, $zero, 0xe
    func_0068cd80();  // 68cd80                                 // 0x00344d1c: jal 0x68cd80
    a0 = 1;                                                     // 0x00344d20: addiu $a0, $zero, 1
    a0 = 0x6c;                                                  // 0x00344d24: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x00344d28: jal 0x1aefd0
    a1 = 1;                                                     // 0x00344d2c: addiu $a1, $zero, 1
    at = 0x47 << 16;                                            // 0x00344d30: lui $at, 0x47
    v0 = g_004747e0;  // Global at 0x004747e0                   // 0x00344d34: lb $v0, 0x47e0($at)
    if (v0 == 0) goto label_0x344d6c;                           // 0x00344d38: beqz $v0, 0x344d6c
    a0 = 0x5e;                                                  // 0x00344d3c: addiu $a0, $zero, 0x5e
    at = 0x47 << 16;                                            // 0x00344d40: lui $at, 0x47
    v0 = g_004747e1;  // Global at 0x004747e1                   // 0x00344d44: lb $v0, 0x47e1($at)
    if (v0 == 0) goto label_0x344d68;                           // 0x00344d48: beqz $v0, 0x344d68
    a0 = 0x1c;                                                  // 0x00344d4c: addiu $a0, $zero, 0x1c
    func_001b7a70();  // 1b7a70                                 // 0x00344d50: jal 0x1b7a70
    /* nop */                                                   // 0x00344d54: nop 
    if (v0 != 0) goto label_0x344d68;                           // 0x00344d58: bnez $v0, 0x344d68
    a0 = 0x47 << 16;                                            // 0x00344d5c: lui $a0, 0x47
    func_00345030();  // 345030                                 // 0x00344d60: jal 0x345030
    a0 = 0x004747e0;  // a0 + 0x47e0                            // 0x00344d64: addiu $a0, $a0, 0x47e0
label_0x344d68:
    a0 = 0x5e;                                                  // 0x00344d68: addiu $a0, $zero, 0x5e
label_0x344d6c:
    func_001aefd0();  // 1aefd0                                 // 0x00344d6c: jal 0x1aefd0
    a1 = 0x32;                                                  // 0x00344d70: addiu $a1, $zero, 0x32
    a0 = 0xd;                                                   // 0x00344d74: addiu $a0, $zero, 0xd
    func_001aefd0();  // 1aefd0                                 // 0x00344d78: jal 0x1aefd0
    a1 = 0;                                                     // 0x00344d7c: move $a1, $zero
    func_0068cd80();  // 68cd80                                 // 0x00344d80: jal 0x68cd80
    a0 = 2;                                                     // 0x00344d84: addiu $a0, $zero, 2
    a0 = 0x6c;                                                  // 0x00344d88: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x00344d8c: jal 0x1aefd0
    a1 = 1;                                                     // 0x00344d90: addiu $a1, $zero, 1
    at = 0x49 << 16;                                            // 0x00344d94: lui $at, 0x49
    v0 = g_004912c8;  // Global at 0x004912c8                   // 0x00344d98: lb $v0, 0x12c8($at)
    if (v0 != 0) goto label_0x344e60;                           // 0x00344d9c: bnez $v0, 0x344e60
    /* nop */                                                   // 0x00344da0: nop 
    s2 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x00344da4: lw $s2, -0x6144($gp)
    s1 = 0x48 << 16;                                            // 0x00344da8: lui $s1, 0x48
    s0 = g_0024afbc;  // Global at 0x0024afbc (gp-0x6134)       // 0x00344dac: lw $s0, -0x6134($gp)
    s1 = 0x0047bd30;  // s1 + -0x42d0                           // 0x00344db0: addiu $s1, $s1, -0x42d0
    s3 = 0;                                                     // 0x00344db4: move $s3, $zero
label_0x344db8:
    v1 = *(int32_t*)((s1) + 0xcf0);                             // 0x00344db8: lw $v1, 0xcf0($s1)
    v0 = 0xff00 << 16;                                          // 0x00344dbc: lui $v0, 0xff00
    at = 0x3000 << 16;                                          // 0x00344dc0: lui $at, 0x3000
    at = 0x30000001;  // at | 1                                 // 0x00344dc4: ori $at, $at, 1
    v0 = v1 & v0;                                               // 0x00344dc8: and $v0, $v1, $v0
    at = ((unsigned)v0 < (unsigned)at) ? 1 : 0;                 // 0x00344dcc: sltu $at, $v0, $at
    if (at != 0) goto label_0x344de4;                           // 0x00344dd0: bnez $at, 0x344de4
    v0 = s3 + 1;                                                // 0x00344dd4: addiu $v0, $s3, 1
    func_003483a0();  // 3483a0                                 // 0x00344dd8: jal 0x3483a0
    a0 = s1;                                                    // 0x00344ddc: move $a0, $s1
    v0 = s3 + 1;                                                // 0x00344de0: addiu $v0, $s3, 1
label_0x344de4:
    s3 = (int64_t)v0 << 0x38;                                   // 0x00344de4: dsll32 $s3, $v0, 0x18
    s3 = (int64_t)s3 >> 0x38;                                   // 0x00344de8: dsra32 $s3, $s3, 0x18
    v0 = (s3 < 8) ? 1 : 0;                                      // 0x00344dec: slti $v0, $s3, 8
    if (v0 != 0) goto label_0x344db8;                           // 0x00344df0: bnez $v0, 0x344db8
    s1 = s1 + 0x1100;                                           // 0x00344df4: addiu $s1, $s1, 0x1100
    goto label_0x344e2c;                                        // 0x00344df8: b 0x344e2c
    /* nop */                                                   // 0x00344dfc: nop 
label_0x344e00:
    v1 = *(int32_t*)((s0) + 0xcf0);                             // 0x00344e00: lw $v1, 0xcf0($s0)
    v0 = 0xff00 << 16;                                          // 0x00344e04: lui $v0, 0xff00
    at = 0x3000 << 16;                                          // 0x00344e08: lui $at, 0x3000
    at = 0x30000001;  // at | 1                                 // 0x00344e0c: ori $at, $at, 1
    v0 = v1 & v0;                                               // 0x00344e10: and $v0, $v1, $v0
    at = ((unsigned)v0 < (unsigned)at) ? 1 : 0;                 // 0x00344e14: sltu $at, $v0, $at
    if (at != 0) goto label_0x344e28;                           // 0x00344e18: bnez $at, 0x344e28
    a0 = s0;                                                    // 0x00344e1c: move $a0, $s0
    func_003483a0();  // 3483a0                                 // 0x00344e20: jal 0x3483a0
    /* nop */                                                   // 0x00344e24: nop 
label_0x344e28:
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x00344e28: lw $s0, 0x1c($s0)
label_0x344e2c:
    if (s0 != 0) goto label_0x344e00;                           // 0x00344e2c: bnez $s0, 0x344e00
    /* nop */                                                   // 0x00344e30: nop 
    goto label_0x344e58;                                        // 0x00344e34: b 0x344e58
    /* nop */                                                   // 0x00344e38: nop 
label_0x344e3c:
    v0 = *(uint8_t*)((s2) + 0xce7);                             // 0x00344e3c: lbu $v0, 0xce7($s2)
    at = (v0 < 0x31) ? 1 : 0;                                   // 0x00344e40: slti $at, $v0, 0x31
    if (at != 0) goto label_0x344e54;                           // 0x00344e44: bnez $at, 0x344e54
    a0 = s2;                                                    // 0x00344e48: move $a0, $s2
    func_003484f0();  // 3484f0                                 // 0x00344e4c: jal 0x3484f0
    /* nop */                                                   // 0x00344e50: nop 
label_0x344e54:
    s2 = *(int32_t*)((s2) + 0x1c);                              // 0x00344e54: lw $s2, 0x1c($s2)
label_0x344e58:
    if (s2 != 0) goto label_0x344e3c;                           // 0x00344e58: bnez $s2, 0x344e3c
    /* nop */                                                   // 0x00344e5c: nop 
label_0x344e60:
    func_0034ad50();  // 34ad50                                 // 0x00344e60: jal 0x34ad50
    /* nop */                                                   // 0x00344e64: nop 
    a0 = 0x63;                                                  // 0x00344e68: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x00344e6c: jal 0x1aefd0
    a1 = 0;                                                     // 0x00344e70: move $a1, $zero
    func_00347dc0();  // 347dc0                                 // 0x00344e74: jal 0x347dc0
    /* nop */                                                   // 0x00344e78: nop 
    func_00348710();  // 348710                                 // 0x00344e7c: jal 0x348710
    /* nop */                                                   // 0x00344e80: nop 
    s0 = 0;                                                     // 0x00344e84: move $s0, $zero
    a0 = (int64_t)s0 << 0x38;                                   // 0x00344e88: dsll32 $a0, $s0, 0x18
label_0x344e8c:
    v0 = 0x48 << 16;                                            // 0x00344e8c: lui $v0, 0x48
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00344e90: dsra32 $a0, $a0, 0x18
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00344e94: addiu $v0, $v0, -0x42d0
    v1 = a0 << 4;                                               // 0x00344e98: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00344e9c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00344ea0: sll $v1, $v1, 8
    func_00348590();  // 348590                                 // 0x00344ea4: jal 0x348590
    a0 = v0 + v1;                                               // 0x00344ea8: addu $a0, $v0, $v1
    v0 = s0 + 1;                                                // 0x00344eac: addiu $v0, $s0, 1
    s0 = (int64_t)v0 << 0x38;                                   // 0x00344eb0: dsll32 $s0, $v0, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x00344eb4: dsra32 $s0, $s0, 0x18
    v0 = (s0 < 8) ? 1 : 0;                                      // 0x00344eb8: slti $v0, $s0, 8
    if (v0 != 0) goto label_0x344e8c;                           // 0x00344ebc: bnez $v0, 0x344e8c
    a0 = (int64_t)s0 << 0x38;                                   // 0x00344ec0: dsll32 $a0, $s0, 0x18
    a0 = 0x6c;                                                  // 0x00344ec4: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x00344ec8: jal 0x1aefd0
    a1 = 1;                                                     // 0x00344ecc: addiu $a1, $zero, 1
    func_00662600();  // 662600                                 // 0x00344ed0: jal 0x662600
    /* nop */                                                   // 0x00344ed4: nop 
    a0 = 0x6c;                                                  // 0x00344ed8: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x00344edc: jal 0x1aefd0
    a1 = 1;                                                     // 0x00344ee0: addiu $a1, $zero, 1
    func_00695990();  // 695990                                 // 0x00344ee4: jal 0x695990
    /* nop */                                                   // 0x00344ee8: nop 
    a0 = 0x5f;                                                  // 0x00344eec: addiu $a0, $zero, 0x5f
    func_001aefd0();  // 1aefd0                                 // 0x00344ef0: jal 0x1aefd0
    a1 = 5;                                                     // 0x00344ef4: addiu $a1, $zero, 5
    a0 = 0x60;                                                  // 0x00344ef8: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x00344efc: jal 0x1aefd0
    a1 = 0;                                                     // 0x00344f00: move $a1, $zero
    func_00347dc0();  // 347dc0                                 // 0x00344f04: jal 0x347dc0
    /* nop */                                                   // 0x00344f08: nop 
    func_00564ca0();  // 564ca0                                 // 0x00344f0c: jal 0x564ca0
    /* nop */                                                   // 0x00344f10: nop 
    func_003489a0();  // 3489a0                                 // 0x00344f14: jal 0x3489a0
    /* nop */                                                   // 0x00344f18: nop 
    func_005519e0();  // 5519e0                                 // 0x00344f1c: jal 0x5519e0
    /* nop */                                                   // 0x00344f20: nop 
    func_00545970();  // 545970                                 // 0x00344f24: jal 0x545970
    /* nop */                                                   // 0x00344f28: nop 
    a0 = 0x6c;                                                  // 0x00344f2c: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x00344f30: jal 0x1aefd0
    a1 = 1;                                                     // 0x00344f34: addiu $a1, $zero, 1
    at = 0x49 << 16;                                            // 0x00344f38: lui $at, 0x49
    v0 = g_004912c8;  // Global at 0x004912c8                   // 0x00344f3c: lb $v0, 0x12c8($at)
    if (v0 == 0) goto label_0x344f90;                           // 0x00344f40: beqz $v0, 0x344f90
    a0 = 0x6c;                                                  // 0x00344f44: addiu $a0, $zero, 0x6c
    at = 0x36 << 16;                                            // 0x00344f48: lui $at, 0x36
    s1 = g_00361914;  // Global at 0x00361914                   // 0x00344f4c: lw $s1, 0x1914($at)
    if (s1 == 0) goto label_0x344f8c;                           // 0x00344f50: beqz $s1, 0x344f8c
    s0 = 0;                                                     // 0x00344f54: move $s0, $zero
label_0x344f58:
    v1 = *(int8_t*)(s1);                                        // 0x00344f58: lb $v1, 0($s1)
    v0 = *(int8_t*)((s1) + 1);                                  // 0x00344f5c: lb $v0, 1($s1)
    v0 = v1 & v0;                                               // 0x00344f60: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x344f78;                           // 0x00344f64: beqz $v0, 0x344f78
    v0 = s0 + 1;                                                // 0x00344f68: addiu $v0, $s0, 1
    func_00345030();  // 345030                                 // 0x00344f6c: jal 0x345030
    a0 = s1;                                                    // 0x00344f70: move $a0, $s1
    v0 = s0 + 1;                                                // 0x00344f74: addiu $v0, $s0, 1
label_0x344f78:
    s0 = (int64_t)v0 << 0x38;                                   // 0x00344f78: dsll32 $s0, $v0, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x00344f7c: dsra32 $s0, $s0, 0x18
    v0 = (s0 < 0x10) ? 1 : 0;                                   // 0x00344f80: slti $v0, $s0, 0x10
    if (v0 != 0) goto label_0x344f58;                           // 0x00344f84: bnez $v0, 0x344f58
    s1 = s1 + 0x11a0;                                           // 0x00344f88: addiu $s1, $s1, 0x11a0
label_0x344f8c:
    a0 = 0x6c;                                                  // 0x00344f8c: addiu $a0, $zero, 0x6c
label_0x344f90:
    func_001aefd0();  // 1aefd0                                 // 0x00344f90: jal 0x1aefd0
    a1 = 1;                                                     // 0x00344f94: addiu $a1, $zero, 1
    a0 = 0x5e;                                                  // 0x00344f98: addiu $a0, $zero, 0x5e
    func_001aefd0();  // 1aefd0                                 // 0x00344f9c: jal 0x1aefd0
    a1 = 0x32;                                                  // 0x00344fa0: addiu $a1, $zero, 0x32
    a0 = 0x5f;                                                  // 0x00344fa4: addiu $a0, $zero, 0x5f
    func_001aefd0();  // 1aefd0                                 // 0x00344fa8: jal 0x1aefd0
    a1 = 5;                                                     // 0x00344fac: addiu $a1, $zero, 5
    a0 = 0x60;                                                  // 0x00344fb0: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x00344fb4: jal 0x1aefd0
    a1 = 0;                                                     // 0x00344fb8: move $a1, $zero
    func_0068cd80();  // 68cd80                                 // 0x00344fbc: jal 0x68cd80
    a0 = 1;                                                     // 0x00344fc0: addiu $a0, $zero, 1
    func_00626b80();  // 626b80                                 // 0x00344fc4: jal 0x626b80
    /* nop */                                                   // 0x00344fc8: nop 
    func_001b2470();  // 1b2470                                 // 0x00344fcc: jal 0x1b2470
    /* nop */                                                   // 0x00344fd0: nop 
    func_00344ae0();  // 344ae0                                 // 0x00344fd4: jal 0x344ae0
    /* nop */                                                   // 0x00344fd8: nop 
    at = 0x31 << 16;                                            // 0x00344fdc: lui $at, 0x31
    v0 = g_003137b5;  // Global at 0x003137b5                   // 0x00344fe0: lbu $v0, 0x37b5($at)
    if (v0 != 0) goto label_0x344ff4;                           // 0x00344fe4: bnez $v0, 0x344ff4
    /* nop */                                                   // 0x00344fe8: nop 
    func_001bbda0();  // 1bbda0                                 // 0x00344fec: jal 0x1bbda0
    /* nop */                                                   // 0x00344ff0: nop 
label_0x344ff4:
    func_00347dc0();  // 347dc0                                 // 0x00344ff4: jal 0x347dc0
    /* nop */                                                   // 0x00344ff8: nop 
    func_001bae50();  // 1bae50                                 // 0x00344ffc: jal 0x1bae50
    /* nop */                                                   // 0x00345000: nop 
    a0 = 0x5e;                                                  // 0x00345004: addiu $a0, $zero, 0x5e
    func_001aefd0();  // 1aefd0                                 // 0x00345008: jal 0x1aefd0
    a1 = 1;                                                     // 0x0034500c: addiu $a1, $zero, 1
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00345010: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00345014: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00345018: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0034501c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00345020: lq $s0, 0($sp)
    return;                                                     // 0x00345024: jr $ra
    sp = sp + 0x50;                                             // 0x00345028: addiu $sp, $sp, 0x50
}