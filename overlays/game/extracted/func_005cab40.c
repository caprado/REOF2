void func_005cab40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005cab40: addiu $sp, $sp, -0x10
    v1 = 0xff;                                                  // 0x005cab44: addiu $v1, $zero, 0xff
    *(uint64_t*)(sp) = ra;                                      // 0x005cab48: sd $ra, 0($sp)
    v0 = *(uint8_t*)(a0);                                       // 0x005cab4c: lbu $v0, 0($a0)
    if (v0 == v1) goto label_0x5cb174;                          // 0x005cab50: beq $v0, $v1, 0x5cb174
    v1 = 0x35;                                                  // 0x005cab54: addiu $v1, $zero, 0x35
    if (v0 == v1) goto label_0x5cb160;                          // 0x005cab58: beq $v0, $v1, 0x5cb160
    /* nop */                                                   // 0x005cab5c: nop 
    v1 = 0x34;                                                  // 0x005cab60: addiu $v1, $zero, 0x34
    if (v0 == v1) goto label_0x5cb14c;                          // 0x005cab64: beq $v0, $v1, 0x5cb14c
    v1 = 0x33;                                                  // 0x005cab68: addiu $v1, $zero, 0x33
    if (v0 == v1) goto label_0x5cb138;                          // 0x005cab6c: beq $v0, $v1, 0x5cb138
    /* nop */                                                   // 0x005cab70: nop 
    v1 = 0x32;                                                  // 0x005cab74: addiu $v1, $zero, 0x32
    if (v0 == v1) goto label_0x5cb124;                          // 0x005cab78: beq $v0, $v1, 0x5cb124
    v1 = 0x31;                                                  // 0x005cab7c: addiu $v1, $zero, 0x31
    if (v0 == v1) goto label_0x5cb110;                          // 0x005cab80: beq $v0, $v1, 0x5cb110
    /* nop */                                                   // 0x005cab84: nop 
    v1 = 0x30;                                                  // 0x005cab88: addiu $v1, $zero, 0x30
    if (v0 == v1) goto label_0x5cb0fc;                          // 0x005cab8c: beq $v0, $v1, 0x5cb0fc
    v1 = 0x2f;                                                  // 0x005cab90: addiu $v1, $zero, 0x2f
    if (v0 == v1) goto label_0x5cb0e8;                          // 0x005cab94: beq $v0, $v1, 0x5cb0e8
    /* nop */                                                   // 0x005cab98: nop 
    v1 = 0x2e;                                                  // 0x005cab9c: addiu $v1, $zero, 0x2e
    if (v0 == v1) goto label_0x5cb0d4;                          // 0x005caba0: beq $v0, $v1, 0x5cb0d4
    v1 = 0x2c;                                                  // 0x005caba4: addiu $v1, $zero, 0x2c
    if (v0 == v1) goto label_0x5cb0c0;                          // 0x005caba8: beq $v0, $v1, 0x5cb0c0
    /* nop */                                                   // 0x005cabac: nop 
    v1 = 0x2b;                                                  // 0x005cabb0: addiu $v1, $zero, 0x2b
    if (v0 == v1) goto label_0x5cb0ac;                          // 0x005cabb4: beq $v0, $v1, 0x5cb0ac
    v1 = 0x2a;                                                  // 0x005cabb8: addiu $v1, $zero, 0x2a
    if (v0 == v1) goto label_0x5cb098;                          // 0x005cabbc: beq $v0, $v1, 0x5cb098
    /* nop */                                                   // 0x005cabc0: nop 
    v1 = 0x29;                                                  // 0x005cabc4: addiu $v1, $zero, 0x29
    if (v0 == v1) goto label_0x5cb084;                          // 0x005cabc8: beq $v0, $v1, 0x5cb084
    v1 = 0x28;                                                  // 0x005cabcc: addiu $v1, $zero, 0x28
    if (v0 == v1) goto label_0x5cb070;                          // 0x005cabd0: beq $v0, $v1, 0x5cb070
    /* nop */                                                   // 0x005cabd4: nop 
    v1 = 0x27;                                                  // 0x005cabd8: addiu $v1, $zero, 0x27
    if (v0 == v1) goto label_0x5cb05c;                          // 0x005cabdc: beq $v0, $v1, 0x5cb05c
    v1 = 0x26;                                                  // 0x005cabe0: addiu $v1, $zero, 0x26
    if (v0 == v1) goto label_0x5cb048;                          // 0x005cabe4: beq $v0, $v1, 0x5cb048
    /* nop */                                                   // 0x005cabe8: nop 
    v1 = 0x25;                                                  // 0x005cabec: addiu $v1, $zero, 0x25
    if (v0 == v1) goto label_0x5cb034;                          // 0x005cabf0: beq $v0, $v1, 0x5cb034
    v1 = 0x24;                                                  // 0x005cabf4: addiu $v1, $zero, 0x24
    if (v0 == v1) goto label_0x5cb020;                          // 0x005cabf8: beq $v0, $v1, 0x5cb020
    /* nop */                                                   // 0x005cabfc: nop 
    v1 = 0x23;                                                  // 0x005cac00: addiu $v1, $zero, 0x23
    if (v0 == v1) goto label_0x5cb00c;                          // 0x005cac04: beq $v0, $v1, 0x5cb00c
    v1 = 0x22;                                                  // 0x005cac08: addiu $v1, $zero, 0x22
    if (v0 == v1) goto label_0x5caff8;                          // 0x005cac0c: beq $v0, $v1, 0x5caff8
    /* nop */                                                   // 0x005cac10: nop 
    v1 = 0x21;                                                  // 0x005cac14: addiu $v1, $zero, 0x21
    if (v0 == v1) goto label_0x5cafe4;                          // 0x005cac18: beq $v0, $v1, 0x5cafe4
    v1 = 0x20;                                                  // 0x005cac1c: addiu $v1, $zero, 0x20
    if (v0 == v1) goto label_0x5cafd0;                          // 0x005cac20: beq $v0, $v1, 0x5cafd0
    /* nop */                                                   // 0x005cac24: nop 
    v1 = 0x1f;                                                  // 0x005cac28: addiu $v1, $zero, 0x1f
    if (v0 == v1) goto label_0x5cafbc;                          // 0x005cac2c: beq $v0, $v1, 0x5cafbc
    v1 = 0x1e;                                                  // 0x005cac30: addiu $v1, $zero, 0x1e
    if (v0 == v1) goto label_0x5cafa8;                          // 0x005cac34: beq $v0, $v1, 0x5cafa8
    /* nop */                                                   // 0x005cac38: nop 
    v1 = 0x1d;                                                  // 0x005cac3c: addiu $v1, $zero, 0x1d
    if (v0 == v1) goto label_0x5caf94;                          // 0x005cac40: beq $v0, $v1, 0x5caf94
    v1 = 0x1b;                                                  // 0x005cac44: addiu $v1, $zero, 0x1b
    if (v0 == v1) goto label_0x5caf80;                          // 0x005cac48: beq $v0, $v1, 0x5caf80
    /* nop */                                                   // 0x005cac4c: nop 
    v1 = 0x1a;                                                  // 0x005cac50: addiu $v1, $zero, 0x1a
    if (v0 == v1) goto label_0x5caf6c;                          // 0x005cac54: beq $v0, $v1, 0x5caf6c
    v1 = 0x19;                                                  // 0x005cac58: addiu $v1, $zero, 0x19
    if (v0 == v1) goto label_0x5caf58;                          // 0x005cac5c: beq $v0, $v1, 0x5caf58
    /* nop */                                                   // 0x005cac60: nop 
    v1 = 0x18;                                                  // 0x005cac64: addiu $v1, $zero, 0x18
    if (v0 == v1) goto label_0x5caf44;                          // 0x005cac68: beq $v0, $v1, 0x5caf44
    v1 = 0x17;                                                  // 0x005cac6c: addiu $v1, $zero, 0x17
    if (v0 == v1) goto label_0x5caf30;                          // 0x005cac70: beq $v0, $v1, 0x5caf30
    /* nop */                                                   // 0x005cac74: nop 
    v1 = 0x16;                                                  // 0x005cac78: addiu $v1, $zero, 0x16
    if (v0 == v1) goto label_0x5caf1c;                          // 0x005cac7c: beq $v0, $v1, 0x5caf1c
    v1 = 0x15;                                                  // 0x005cac80: addiu $v1, $zero, 0x15
    if (v0 == v1) goto label_0x5caf08;                          // 0x005cac84: beq $v0, $v1, 0x5caf08
    /* nop */                                                   // 0x005cac88: nop 
    v1 = 0x14;                                                  // 0x005cac8c: addiu $v1, $zero, 0x14
    if (v0 == v1) goto label_0x5caef4;                          // 0x005cac90: beq $v0, $v1, 0x5caef4
    v1 = 0x13;                                                  // 0x005cac94: addiu $v1, $zero, 0x13
    if (v0 == v1) goto label_0x5caee0;                          // 0x005cac98: beq $v0, $v1, 0x5caee0
    /* nop */                                                   // 0x005cac9c: nop 
    v1 = 0x12;                                                  // 0x005caca0: addiu $v1, $zero, 0x12
    if (v0 == v1) goto label_0x5caecc;                          // 0x005caca4: beq $v0, $v1, 0x5caecc
    v1 = 0x11;                                                  // 0x005caca8: addiu $v1, $zero, 0x11
    if (v0 == v1) goto label_0x5caeb8;                          // 0x005cacac: beq $v0, $v1, 0x5caeb8
    /* nop */                                                   // 0x005cacb0: nop 
    v1 = 0x10;                                                  // 0x005cacb4: addiu $v1, $zero, 0x10
    if (v0 == v1) goto label_0x5caea4;                          // 0x005cacb8: beq $v0, $v1, 0x5caea4
    v1 = 0xf;                                                   // 0x005cacbc: addiu $v1, $zero, 0xf
    if (v0 == v1) goto label_0x5cae90;                          // 0x005cacc0: beq $v0, $v1, 0x5cae90
    /* nop */                                                   // 0x005cacc4: nop 
    v1 = 0xe;                                                   // 0x005cacc8: addiu $v1, $zero, 0xe
    if (v0 == v1) goto label_0x5cae7c;                          // 0x005caccc: beq $v0, $v1, 0x5cae7c
    v1 = 0xd;                                                   // 0x005cacd0: addiu $v1, $zero, 0xd
    if (v0 == v1) goto label_0x5cae68;                          // 0x005cacd4: beq $v0, $v1, 0x5cae68
    /* nop */                                                   // 0x005cacd8: nop 
    v1 = 0xc;                                                   // 0x005cacdc: addiu $v1, $zero, 0xc
    if (v0 == v1) goto label_0x5cae54;                          // 0x005cace0: beq $v0, $v1, 0x5cae54
    v1 = 0xb;                                                   // 0x005cace4: addiu $v1, $zero, 0xb
    if (v0 == v1) goto label_0x5cae40;                          // 0x005cace8: beq $v0, $v1, 0x5cae40
    /* nop */                                                   // 0x005cacec: nop 
    v1 = 0xa;                                                   // 0x005cacf0: addiu $v1, $zero, 0xa
    if (v0 == v1) goto label_0x5cae2c;                          // 0x005cacf4: beq $v0, $v1, 0x5cae2c
    v1 = 9;                                                     // 0x005cacf8: addiu $v1, $zero, 9
    if (v0 == v1) goto label_0x5cae18;                          // 0x005cacfc: beq $v0, $v1, 0x5cae18
    /* nop */                                                   // 0x005cad00: nop 
    v1 = 8;                                                     // 0x005cad04: addiu $v1, $zero, 8
    if (v0 == v1) goto label_0x5cae04;                          // 0x005cad08: beq $v0, $v1, 0x5cae04
    v1 = 7;                                                     // 0x005cad0c: addiu $v1, $zero, 7
    if (v0 == v1) goto label_0x5cadf0;                          // 0x005cad10: beq $v0, $v1, 0x5cadf0
    /* nop */                                                   // 0x005cad14: nop 
    v1 = 6;                                                     // 0x005cad18: addiu $v1, $zero, 6
    if (v0 == v1) goto label_0x5caddc;                          // 0x005cad1c: beq $v0, $v1, 0x5caddc
    v1 = 5;                                                     // 0x005cad20: addiu $v1, $zero, 5
    if (v0 == v1) goto label_0x5cadc8;                          // 0x005cad24: beq $v0, $v1, 0x5cadc8
    /* nop */                                                   // 0x005cad28: nop 
    v1 = 4;                                                     // 0x005cad2c: addiu $v1, $zero, 4
    if (v0 == v1) goto label_0x5cadb4;                          // 0x005cad30: beq $v0, $v1, 0x5cadb4
    v1 = 3;                                                     // 0x005cad34: addiu $v1, $zero, 3
    if (v0 == v1) goto label_0x5cada0;                          // 0x005cad38: beq $v0, $v1, 0x5cada0
    /* nop */                                                   // 0x005cad3c: nop 
    v1 = 2;                                                     // 0x005cad40: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x5cad8c;                          // 0x005cad44: beq $v0, $v1, 0x5cad8c
    v1 = 1;                                                     // 0x005cad48: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5cad78;                          // 0x005cad4c: beq $v0, $v1, 0x5cad78
    /* nop */                                                   // 0x005cad50: nop 
    if (v0 == 0) goto label_0x5cad64;                           // 0x005cad54: beqz $v0, 0x5cad64
    /* nop */                                                   // 0x005cad58: nop 
    goto label_0x5cb178;                                        // 0x005cad5c: b 0x5cb178
    v0 = 0;                                                     // 0x005cad60: move $v0, $zero
label_0x5cad64:
    func_005cb190();  // 5cb190                                 // 0x005cad64: jal 0x5cb190
    /* nop */                                                   // 0x005cad68: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cad6c: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cad70: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cad74: dsra32 $v0, $v0, 0x10
label_0x5cad78:
    func_005cb220();  // 5cb220                                 // 0x005cad78: jal 0x5cb220
    /* nop */                                                   // 0x005cad7c: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cad80: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cad84: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cad88: dsra32 $v0, $v0, 0x10
label_0x5cad8c:
    func_005cb3f0();  // 5cb3f0                                 // 0x005cad8c: jal 0x5cb3f0
    /* nop */                                                   // 0x005cad90: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cad94: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cad98: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cad9c: dsra32 $v0, $v0, 0x10
label_0x5cada0:
    func_005cb440();  // 5cb440                                 // 0x005cada0: jal 0x5cb440
    /* nop */                                                   // 0x005cada4: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cada8: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cadac: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cadb0: dsra32 $v0, $v0, 0x10
label_0x5cadb4:
    func_005cb4f0();  // 5cb4f0                                 // 0x005cadb4: jal 0x5cb4f0
    /* nop */                                                   // 0x005cadb8: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cadbc: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cadc0: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cadc4: dsra32 $v0, $v0, 0x10
label_0x5cadc8:
    func_005cb5a0();  // 5cb5a0                                 // 0x005cadc8: jal 0x5cb5a0
    /* nop */                                                   // 0x005cadcc: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cadd0: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cadd4: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cadd8: dsra32 $v0, $v0, 0x10
label_0x5caddc:
    func_005cb690();  // 5cb690                                 // 0x005caddc: jal 0x5cb690
    /* nop */                                                   // 0x005cade0: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cade4: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cade8: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cadec: dsra32 $v0, $v0, 0x10
label_0x5cadf0:
    func_005cb7d0();  // 5cb7d0                                 // 0x005cadf0: jal 0x5cb7d0
    /* nop */                                                   // 0x005cadf4: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cadf8: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cadfc: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cae00: dsra32 $v0, $v0, 0x10
label_0x5cae04:
    func_005cb8d0();  // 5cb8d0                                 // 0x005cae04: jal 0x5cb8d0
    /* nop */                                                   // 0x005cae08: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cae0c: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cae10: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cae14: dsra32 $v0, $v0, 0x10
label_0x5cae18:
    func_005cb940();  // 5cb940                                 // 0x005cae18: jal 0x5cb940
    /* nop */                                                   // 0x005cae1c: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cae20: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cae24: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cae28: dsra32 $v0, $v0, 0x10
label_0x5cae2c:
    func_005cb9c0();  // 5cb9c0                                 // 0x005cae2c: jal 0x5cb9c0
    /* nop */                                                   // 0x005cae30: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cae34: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cae38: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cae3c: dsra32 $v0, $v0, 0x10
label_0x5cae40:
    func_005cba60();  // 5cba60                                 // 0x005cae40: jal 0x5cba60
    /* nop */                                                   // 0x005cae44: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cae48: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cae4c: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cae50: dsra32 $v0, $v0, 0x10
label_0x5cae54:
    func_005cbb00();  // 5cbb00                                 // 0x005cae54: jal 0x5cbb00
    /* nop */                                                   // 0x005cae58: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cae5c: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cae60: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cae64: dsra32 $v0, $v0, 0x10
label_0x5cae68:
    func_005cbbb0();  // 5cbbb0                                 // 0x005cae68: jal 0x5cbbb0
    /* nop */                                                   // 0x005cae6c: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cae70: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cae74: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cae78: dsra32 $v0, $v0, 0x10
label_0x5cae7c:
    func_005cbc60();  // 5cbc60                                 // 0x005cae7c: jal 0x5cbc60
    /* nop */                                                   // 0x005cae80: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cae84: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cae88: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cae8c: dsra32 $v0, $v0, 0x10
label_0x5cae90:
    func_005cbd40();  // 5cbd40                                 // 0x005cae90: jal 0x5cbd40
    /* nop */                                                   // 0x005cae94: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cae98: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cae9c: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005caea0: dsra32 $v0, $v0, 0x10
label_0x5caea4:
    func_005cbd90();  // 5cbd90                                 // 0x005caea4: jal 0x5cbd90
    /* nop */                                                   // 0x005caea8: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005caeac: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005caeb0: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005caeb4: dsra32 $v0, $v0, 0x10
label_0x5caeb8:
    func_005cbde0();  // 5cbde0                                 // 0x005caeb8: jal 0x5cbde0
    /* nop */                                                   // 0x005caebc: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005caec0: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005caec4: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005caec8: dsra32 $v0, $v0, 0x10
label_0x5caecc:
    func_005cbf80();  // 5cbf80                                 // 0x005caecc: jal 0x5cbf80
    /* nop */                                                   // 0x005caed0: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005caed4: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005caed8: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005caedc: dsra32 $v0, $v0, 0x10
label_0x5caee0:
    func_005cc110();  // 5cc110                                 // 0x005caee0: jal 0x5cc110
    /* nop */                                                   // 0x005caee4: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005caee8: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005caeec: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005caef0: dsra32 $v0, $v0, 0x10
label_0x5caef4:
    func_005cc230();  // 5cc230                                 // 0x005caef4: jal 0x5cc230
    /* nop */                                                   // 0x005caef8: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005caefc: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005caf00: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005caf04: dsra32 $v0, $v0, 0x10
label_0x5caf08:
    func_005cc3b0();  // 5cc3b0                                 // 0x005caf08: jal 0x5cc3b0
    /* nop */                                                   // 0x005caf0c: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005caf10: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005caf14: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005caf18: dsra32 $v0, $v0, 0x10
label_0x5caf1c:
    func_005cc520();  // 5cc520                                 // 0x005caf1c: jal 0x5cc520
    /* nop */                                                   // 0x005caf20: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005caf24: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005caf28: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005caf2c: dsra32 $v0, $v0, 0x10
label_0x5caf30:
    func_005cc6c0();  // 5cc6c0                                 // 0x005caf30: jal 0x5cc6c0
    /* nop */                                                   // 0x005caf34: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005caf38: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005caf3c: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005caf40: dsra32 $v0, $v0, 0x10
label_0x5caf44:
    func_005cc760();  // 5cc760                                 // 0x005caf44: jal 0x5cc760
    /* nop */                                                   // 0x005caf48: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005caf4c: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005caf50: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005caf54: dsra32 $v0, $v0, 0x10
label_0x5caf58:
    func_005cc800();  // 5cc800                                 // 0x005caf58: jal 0x5cc800
    /* nop */                                                   // 0x005caf5c: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005caf60: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005caf64: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005caf68: dsra32 $v0, $v0, 0x10
label_0x5caf6c:
    func_005cc840();  // 5cc840                                 // 0x005caf6c: jal 0x5cc840
    /* nop */                                                   // 0x005caf70: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005caf74: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005caf78: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005caf7c: dsra32 $v0, $v0, 0x10
label_0x5caf80:
    func_005cc8e0();  // 5cc8e0                                 // 0x005caf80: jal 0x5cc8e0
    /* nop */                                                   // 0x005caf84: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005caf88: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005caf8c: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005caf90: dsra32 $v0, $v0, 0x10
label_0x5caf94:
    func_005cc990();  // 5cc990                                 // 0x005caf94: jal 0x5cc990
    /* nop */                                                   // 0x005caf98: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005caf9c: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cafa0: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cafa4: dsra32 $v0, $v0, 0x10
label_0x5cafa8:
    func_005cc9d0();  // 5cc9d0                                 // 0x005cafa8: jal 0x5cc9d0
    /* nop */                                                   // 0x005cafac: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cafb0: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cafb4: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cafb8: dsra32 $v0, $v0, 0x10
label_0x5cafbc:
    func_005cca80();  // 5cca80                                 // 0x005cafbc: jal 0x5cca80
    /* nop */                                                   // 0x005cafc0: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cafc4: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cafc8: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cafcc: dsra32 $v0, $v0, 0x10
label_0x5cafd0:
    func_005ccc30();  // 5ccc30                                 // 0x005cafd0: jal 0x5ccc30
    /* nop */                                                   // 0x005cafd4: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cafd8: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cafdc: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cafe0: dsra32 $v0, $v0, 0x10
label_0x5cafe4:
    func_005ccde0();  // 5ccde0                                 // 0x005cafe4: jal 0x5ccde0
    /* nop */                                                   // 0x005cafe8: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cafec: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005caff0: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005caff4: dsra32 $v0, $v0, 0x10
label_0x5caff8:
    func_005ccef0();  // 5ccef0                                 // 0x005caff8: jal 0x5ccef0
    /* nop */                                                   // 0x005caffc: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cb000: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cb004: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cb008: dsra32 $v0, $v0, 0x10
label_0x5cb00c:
    func_005cd1b0();  // 5cd1b0                                 // 0x005cb00c: jal 0x5cd1b0
    /* nop */                                                   // 0x005cb010: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cb014: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cb018: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cb01c: dsra32 $v0, $v0, 0x10
label_0x5cb020:
    func_005ccfd0();  // 5ccfd0                                 // 0x005cb020: jal 0x5ccfd0
    /* nop */                                                   // 0x005cb024: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cb028: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cb02c: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cb030: dsra32 $v0, $v0, 0x10
label_0x5cb034:
    func_005cd250();  // 5cd250                                 // 0x005cb034: jal 0x5cd250
    /* nop */                                                   // 0x005cb038: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cb03c: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cb040: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cb044: dsra32 $v0, $v0, 0x10
label_0x5cb048:
    func_005cd0c0();  // 5cd0c0                                 // 0x005cb048: jal 0x5cd0c0
    /* nop */                                                   // 0x005cb04c: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cb050: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cb054: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cb058: dsra32 $v0, $v0, 0x10
label_0x5cb05c:
    func_005cd590();  // 5cd590                                 // 0x005cb05c: jal 0x5cd590
    /* nop */                                                   // 0x005cb060: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cb064: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cb068: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cb06c: dsra32 $v0, $v0, 0x10
label_0x5cb070:
    func_005cd640();  // 5cd640                                 // 0x005cb070: jal 0x5cd640
    /* nop */                                                   // 0x005cb074: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cb078: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cb07c: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cb080: dsra32 $v0, $v0, 0x10
label_0x5cb084:
    func_005cd6f0();  // 5cd6f0                                 // 0x005cb084: jal 0x5cd6f0
    /* nop */                                                   // 0x005cb088: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cb08c: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cb090: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cb094: dsra32 $v0, $v0, 0x10
label_0x5cb098:
    func_005cd7a0();  // 5cd7a0                                 // 0x005cb098: jal 0x5cd7a0
    /* nop */                                                   // 0x005cb09c: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cb0a0: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cb0a4: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cb0a8: dsra32 $v0, $v0, 0x10
label_0x5cb0ac:
    func_005cd850();  // 5cd850                                 // 0x005cb0ac: jal 0x5cd850
    /* nop */                                                   // 0x005cb0b0: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cb0b4: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cb0b8: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cb0bc: dsra32 $v0, $v0, 0x10
label_0x5cb0c0:
    func_005cd900();  // 5cd900                                 // 0x005cb0c0: jal 0x5cd900
    /* nop */                                                   // 0x005cb0c4: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cb0c8: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cb0cc: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cb0d0: dsra32 $v0, $v0, 0x10
label_0x5cb0d4:
    func_005cdab0();  // 5cdab0                                 // 0x005cb0d4: jal 0x5cdab0
    /* nop */                                                   // 0x005cb0d8: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cb0dc: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cb0e0: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cb0e4: dsra32 $v0, $v0, 0x10
label_0x5cb0e8:
    func_005cdb10();  // 5cdb10                                 // 0x005cb0e8: jal 0x5cdb10
    /* nop */                                                   // 0x005cb0ec: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cb0f0: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cb0f4: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cb0f8: dsra32 $v0, $v0, 0x10
label_0x5cb0fc:
    func_005cdb80();  // 5cdb80                                 // 0x005cb0fc: jal 0x5cdb80
    /* nop */                                                   // 0x005cb100: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cb104: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cb108: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cb10c: dsra32 $v0, $v0, 0x10
label_0x5cb110:
    func_005cdb90();  // 5cdb90                                 // 0x005cb110: jal 0x5cdb90
    /* nop */                                                   // 0x005cb114: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cb118: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cb11c: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cb120: dsra32 $v0, $v0, 0x10
label_0x5cb124:
    func_005cdc10();  // 5cdc10                                 // 0x005cb124: jal 0x5cdc10
    /* nop */                                                   // 0x005cb128: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cb12c: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cb130: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cb134: dsra32 $v0, $v0, 0x10
label_0x5cb138:
    func_005cdc80();  // 5cdc80                                 // 0x005cb138: jal 0x5cdc80
    /* nop */                                                   // 0x005cb13c: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cb140: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cb144: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cb148: dsra32 $v0, $v0, 0x10
label_0x5cb14c:
    func_005cdce0();  // 5cdce0                                 // 0x005cb14c: jal 0x5cdce0
    /* nop */                                                   // 0x005cb150: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cb154: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cb158: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cb15c: dsra32 $v0, $v0, 0x10
label_0x5cb160:
    func_005cdd50();  // 5cdd50                                 // 0x005cb160: jal 0x5cdd50
    /* nop */                                                   // 0x005cb164: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cb168: dsll32 $v0, $v0, 0x10
    goto label_0x5cb178;                                        // 0x005cb16c: b 0x5cb178
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cb170: dsra32 $v0, $v0, 0x10
label_0x5cb174:
    v0 = 1;                                                     // 0x005cb174: addiu $v0, $zero, 1
label_0x5cb178:
    ra = *(int64_t*)(sp);                                       // 0x005cb178: ld $ra, 0($sp)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cb17c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cb180: dsra32 $v0, $v0, 0x10
    return;                                                     // 0x005cb184: jr $ra
    sp = sp + 0x10;                                             // 0x005cb188: addiu $sp, $sp, 0x10
}