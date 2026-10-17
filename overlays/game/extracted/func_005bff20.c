void func_005bff20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005bff20: addiu $sp, $sp, -0x30
    v1 = 0x174;                                                 // 0x005bff24: addiu $v1, $zero, 0x174
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005bff28: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005bff2c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005bff30: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x005bff34: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x212);                            // 0x005bff38: lhu $a0, 0x212($a0)
    if (a0 == v1) goto label_0x5c035c;                          // 0x005bff3c: beq $a0, $v1, 0x5c035c
    FPU_F20 = FPU_F12;                                          // 0x005bff40: mov.s $f20, $f12
    v1 = 0x172;                                                 // 0x005bff44: addiu $v1, $zero, 0x172
    if (a0 == v1) goto label_0x5c0340;                          // 0x005bff48: beq $a0, $v1, 0x5c0340
    v1 = 0x130;                                                 // 0x005bff4c: addiu $v1, $zero, 0x130
    if (a0 == v1) goto label_0x5c0324;                          // 0x005bff50: beq $a0, $v1, 0x5c0324
    /* nop */                                                   // 0x005bff54: nop 
    v1 = 0x12f;                                                 // 0x005bff58: addiu $v1, $zero, 0x12f
    if (a0 == v1) goto label_0x5c0290;                          // 0x005bff5c: beq $a0, $v1, 0x5c0290
    v1 = 0x12d;                                                 // 0x005bff60: addiu $v1, $zero, 0x12d
    if (a0 == v1) goto label_0x5c022c;                          // 0x005bff64: beq $a0, $v1, 0x5c022c
    /* nop */                                                   // 0x005bff68: nop 
    v1 = 0x179;                                                 // 0x005bff6c: addiu $v1, $zero, 0x179
    if (a0 == v1) goto label_0x5c0370;                          // 0x005bff70: beq $a0, $v1, 0x5c0370
    v1 = 0x178;                                                 // 0x005bff74: addiu $v1, $zero, 0x178
    if (a0 == v1) goto label_0x5c0370;                          // 0x005bff78: beq $a0, $v1, 0x5c0370
    /* nop */                                                   // 0x005bff7c: nop 
    v1 = 0x177;                                                 // 0x005bff80: addiu $v1, $zero, 0x177
    if (a0 == v1) goto label_0x5c0370;                          // 0x005bff84: beq $a0, $v1, 0x5c0370
    v1 = 0x176;                                                 // 0x005bff88: addiu $v1, $zero, 0x176
    if (a0 == v1) goto label_0x5c0370;                          // 0x005bff8c: beq $a0, $v1, 0x5c0370
    /* nop */                                                   // 0x005bff90: nop 
    v1 = 0x175;                                                 // 0x005bff94: addiu $v1, $zero, 0x175
    if (a0 == v1) goto label_0x5c0370;                          // 0x005bff98: beq $a0, $v1, 0x5c0370
    v1 = 0x173;                                                 // 0x005bff9c: addiu $v1, $zero, 0x173
    if (a0 == v1) goto label_0x5c0370;                          // 0x005bffa0: beq $a0, $v1, 0x5c0370
    /* nop */                                                   // 0x005bffa4: nop 
    v1 = 0x124;                                                 // 0x005bffa8: addiu $v1, $zero, 0x124
    if (a0 == v1) goto label_0x5c0370;                          // 0x005bffac: beq $a0, $v1, 0x5c0370
    v1 = 0x123;                                                 // 0x005bffb0: addiu $v1, $zero, 0x123
    if (a0 == v1) goto label_0x5c0370;                          // 0x005bffb4: beq $a0, $v1, 0x5c0370
    /* nop */                                                   // 0x005bffb8: nop 
    v1 = 0x122;                                                 // 0x005bffbc: addiu $v1, $zero, 0x122
    if (a0 == v1) goto label_0x5c0370;                          // 0x005bffc0: beq $a0, $v1, 0x5c0370
    v1 = 0x6b;                                                  // 0x005bffc4: addiu $v1, $zero, 0x6b
    if (a0 == v1) goto label_0x5c0370;                          // 0x005bffc8: beq $a0, $v1, 0x5c0370
    /* nop */                                                   // 0x005bffcc: nop 
    v1 = 0x68;                                                  // 0x005bffd0: addiu $v1, $zero, 0x68
    if (a0 == v1) goto label_0x5c01f8;                          // 0x005bffd4: beq $a0, $v1, 0x5c01f8
    v1 = 0x67;                                                  // 0x005bffd8: addiu $v1, $zero, 0x67
    if (a0 == v1) goto label_0x5c0174;                          // 0x005bffdc: beq $a0, $v1, 0x5c0174
    /* nop */                                                   // 0x005bffe0: nop 
    v1 = 0x66;                                                  // 0x005bffe4: addiu $v1, $zero, 0x66
    if (a0 == v1) goto label_0x5c00a0;                          // 0x005bffe8: beq $a0, $v1, 0x5c00a0
    v1 = 0x65;                                                  // 0x005bffec: addiu $v1, $zero, 0x65
    if (a0 == v1) goto label_0x5c0000;                          // 0x005bfff0: beq $a0, $v1, 0x5c0000
    /* nop */                                                   // 0x005bfff4: nop 
    goto label_0x5c0374;                                        // 0x005bfff8: b 0x5c0374
    a0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x005bfffc: lhu $a0, 0x1f2($s0)
label_0x5c0000:
    a0 = 0x1e;                                                  // 0x005c0000: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x005c0004: move $a1, $s0
    a2 = 0;                                                     // 0x005c0008: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005c000c: jal 0x56ab70
    a3 = 0;                                                     // 0x005c0010: move $a3, $zero
    a0 = 0x48;                                                  // 0x005c0014: addiu $a0, $zero, 0x48
    a1 = s0;                                                    // 0x005c0018: move $a1, $s0
    a2 = 0;                                                     // 0x005c001c: move $a2, $zero
    a3 = 0;                                                     // 0x005c0020: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005c0024: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005c0028: mov.s $f12, $f20
    a0 = 0x7c;                                                  // 0x005c002c: addiu $a0, $zero, 0x7c
    a1 = s0;                                                    // 0x005c0030: move $a1, $s0
    a2 = 0;                                                     // 0x005c0034: move $a2, $zero
    a3 = 0;                                                     // 0x005c0038: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005c003c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005c0040: mov.s $f12, $f20
    a0 = 0x1e;                                                  // 0x005c0044: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x005c0048: move $a1, $s0
    a2 = 6;                                                     // 0x005c004c: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x005c0050: addiu $a3, $zero, 0x81
    t0 = 0;                                                     // 0x005c0054: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005c0058: jal 0x56b150
label_0x5c005c:
    FPU_F12 = FPU_F20;                                          // 0x005c005c: mov.s $f12, $f20
    a0 = 0x48;                                                  // 0x005c0060: addiu $a0, $zero, 0x48
    a1 = s0;                                                    // 0x005c0064: move $a1, $s0
    a2 = 6;                                                     // 0x005c0068: addiu $a2, $zero, 6
    a3 = 0x82;                                                  // 0x005c006c: addiu $a3, $zero, 0x82
    t0 = 0;                                                     // 0x005c0070: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005c0074: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005c0078: mov.s $f12, $f20
    a0 = 0x7c;                                                  // 0x005c007c: addiu $a0, $zero, 0x7c
    a1 = s0;                                                    // 0x005c0080: move $a1, $s0
    a2 = 6;                                                     // 0x005c0084: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x005c0088: addiu $a3, $zero, 0x81
    t0 = 0;                                                     // 0x005c008c: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005c0090: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005c0094: mov.s $f12, $f20
    goto label_0x5c0370;                                        // 0x005c0098: b 0x5c0370
    /* nop */                                                   // 0x005c009c: nop 
label_0x5c00a0:
    a0 = 0x1a;                                                  // 0x005c00a0: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x005c00a4: move $a1, $s0
    a2 = 0;                                                     // 0x005c00a8: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005c00ac: jal 0x56ab70
    a3 = 0;                                                     // 0x005c00b0: move $a3, $zero
    a0 = 0x48;                                                  // 0x005c00b4: addiu $a0, $zero, 0x48
    a1 = s0;                                                    // 0x005c00b8: move $a1, $s0
    a2 = 0;                                                     // 0x005c00bc: move $a2, $zero
    a3 = 0;                                                     // 0x005c00c0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005c00c4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005c00c8: mov.s $f12, $f20
    a0 = 0x76;                                                  // 0x005c00cc: addiu $a0, $zero, 0x76
    a1 = s0;                                                    // 0x005c00d0: move $a1, $s0
    a2 = 0;                                                     // 0x005c00d4: move $a2, $zero
    a3 = 0;                                                     // 0x005c00d8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005c00dc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005c00e0: mov.s $f12, $f20
    a0 = 0xa2;                                                  // 0x005c00e4: addiu $a0, $zero, 0xa2
    a1 = s0;                                                    // 0x005c00e8: move $a1, $s0
    a2 = 0;                                                     // 0x005c00ec: move $a2, $zero
    a3 = 0;                                                     // 0x005c00f0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005c00f4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005c00f8: mov.s $f12, $f20
    a0 = 0x1a;                                                  // 0x005c00fc: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x005c0100: move $a1, $s0
    a2 = 6;                                                     // 0x005c0104: addiu $a2, $zero, 6
    a3 = 0x41;                                                  // 0x005c0108: addiu $a3, $zero, 0x41
    t0 = 0;                                                     // 0x005c010c: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005c0110: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005c0114: mov.s $f12, $f20
    a0 = 0x48;                                                  // 0x005c0118: addiu $a0, $zero, 0x48
    a1 = s0;                                                    // 0x005c011c: move $a1, $s0
    a2 = 6;                                                     // 0x005c0120: addiu $a2, $zero, 6
    a3 = 0x42;                                                  // 0x005c0124: addiu $a3, $zero, 0x42
    t0 = 0;                                                     // 0x005c0128: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005c012c: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005c0130: mov.s $f12, $f20
    a0 = 0x76;                                                  // 0x005c0134: addiu $a0, $zero, 0x76
    a1 = s0;                                                    // 0x005c0138: move $a1, $s0
    a2 = 6;                                                     // 0x005c013c: addiu $a2, $zero, 6
    a3 = 0x41;                                                  // 0x005c0140: addiu $a3, $zero, 0x41
    t0 = 0;                                                     // 0x005c0144: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005c0148: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005c014c: mov.s $f12, $f20
    a0 = 0xa2;                                                  // 0x005c0150: addiu $a0, $zero, 0xa2
    a1 = s0;                                                    // 0x005c0154: move $a1, $s0
    a2 = 6;                                                     // 0x005c0158: addiu $a2, $zero, 6
    a3 = 0x42;                                                  // 0x005c015c: addiu $a3, $zero, 0x42
    t0 = 0;                                                     // 0x005c0160: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005c0164: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005c0168: mov.s $f12, $f20
    goto label_0x5c0370;                                        // 0x005c016c: b 0x5c0370
    /* nop */                                                   // 0x005c0170: nop 
label_0x5c0174:
    a0 = 0x1c;                                                  // 0x005c0174: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x005c0178: move $a1, $s0
    a2 = 1;                                                     // 0x005c017c: addiu $a2, $zero, 1
    func_0056ab70();  // 56ab70                                 // 0x005c0180: jal 0x56ab70
    a3 = 0;                                                     // 0x005c0184: move $a3, $zero
    a0 = 0x32;                                                  // 0x005c0188: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x005c018c: move $a1, $s0
    a2 = 1;                                                     // 0x005c0190: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x005c0194: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005c0198: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005c019c: mov.s $f12, $f20
    a0 = 0x3a;                                                  // 0x005c01a0: addiu $a0, $zero, 0x3a
    a1 = s0;                                                    // 0x005c01a4: move $a1, $s0
    a2 = 2;                                                     // 0x005c01a8: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x005c01ac: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x005c01b0: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x005c01b4: mov.s $f12, $f20
    a0 = 0x1c;                                                  // 0x005c01b8: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x005c01bc: move $a1, $s0
    a2 = 6;                                                     // 0x005c01c0: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x005c01c4: addiu $a3, $zero, 0x81
    t0 = 0;                                                     // 0x005c01c8: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005c01cc: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005c01d0: mov.s $f12, $f20
    a0 = 0x32;                                                  // 0x005c01d4: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x005c01d8: move $a1, $s0
    a2 = 6;                                                     // 0x005c01dc: addiu $a2, $zero, 6
    a3 = 0x82;                                                  // 0x005c01e0: addiu $a3, $zero, 0x82
    t0 = 0;                                                     // 0x005c01e4: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005c01e8: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005c01ec: mov.s $f12, $f20
    goto label_0x5c0370;                                        // 0x005c01f0: b 0x5c0370
    /* nop */                                                   // 0x005c01f4: nop 
label_0x5c01f8:
    a0 = 8;                                                     // 0x005c01f8: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x005c01fc: move $a1, $s0
    a2 = 0;                                                     // 0x005c0200: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005c0204: jal 0x56ab70
    a3 = 0;                                                     // 0x005c0208: move $a3, $zero
    a0 = 0x12;                                                  // 0x005c020c: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x005c0210: move $a1, $s0
    a2 = 0;                                                     // 0x005c0214: move $a2, $zero
    a3 = 0;                                                     // 0x005c0218: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005c021c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005c0220: mov.s $f12, $f20
    goto label_0x5c0370;                                        // 0x005c0224: b 0x5c0370
    /* nop */                                                   // 0x005c0228: nop 
label_0x5c022c:
    a0 = 0x34;                                                  // 0x005c022c: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x005c0230: move $a1, $s0
    a2 = 0;                                                     // 0x005c0234: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005c0238: jal 0x56ab70
    a3 = 0;                                                     // 0x005c023c: move $a3, $zero
    a0 = 0x10;                                                  // 0x005c0240: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x005c0244: move $a1, $s0
    a2 = 2;                                                     // 0x005c0248: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x005c024c: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x005c0250: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x005c0254: mov.s $f12, $f20
    a0 = 0xe;                                                   // 0x005c0258: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x005c025c: move $a1, $s0
    a2 = 0;                                                     // 0x005c0260: move $a2, $zero
    a3 = 0x78;                                                  // 0x005c0264: addiu $a3, $zero, 0x78
    func_0056b030();  // 56b030                                 // 0x005c0268: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x005c026c: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x005c0270: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x005c0274: move $a1, $s0
    a2 = 3;                                                     // 0x005c0278: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x005c027c: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x005c0280: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x005c0284: mov.s $f12, $f20
    goto label_0x5c0370;                                        // 0x005c0288: b 0x5c0370
    /* nop */                                                   // 0x005c028c: nop 
label_0x5c0290:
    a0 = 0x1e;                                                  // 0x005c0290: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x005c0294: move $a1, $s0
    a2 = 2;                                                     // 0x005c0298: addiu $a2, $zero, 2
    func_0056acb0();  // 56acb0                                 // 0x005c029c: jal 0x56acb0
    a3 = 3;                                                     // 0x005c02a0: addiu $a3, $zero, 3
    a0 = 0x2e;                                                  // 0x005c02a4: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x005c02a8: move $a1, $s0
    a2 = 0;                                                     // 0x005c02ac: move $a2, $zero
    a3 = 0;                                                     // 0x005c02b0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005c02b4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005c02b8: mov.s $f12, $f20
    a0 = 0xa;                                                   // 0x005c02bc: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x005c02c0: move $a1, $s0
    a2 = 0;                                                     // 0x005c02c4: move $a2, $zero
    a3 = 0x83;                                                  // 0x005c02c8: addiu $a3, $zero, 0x83
    func_0056b030();  // 56b030                                 // 0x005c02cc: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x005c02d0: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x005c02d4: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x005c02d8: move $a1, $s0
    a2 = 3;                                                     // 0x005c02dc: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x005c02e0: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x005c02e4: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x005c02e8: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x005c02ec: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x005c02f0: move $a1, $s0
    a2 = 0;                                                     // 0x005c02f4: move $a2, $zero
    a3 = 0x84;                                                  // 0x005c02f8: addiu $a3, $zero, 0x84
    func_0056b030();  // 56b030                                 // 0x005c02fc: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x005c0300: mov.s $f12, $f20
    a0 = 0x32;                                                  // 0x005c0304: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x005c0308: move $a1, $s0
    a2 = 3;                                                     // 0x005c030c: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x005c0310: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x005c0314: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x005c0318: mov.s $f12, $f20
    goto label_0x5c0370;                                        // 0x005c031c: b 0x5c0370
    /* nop */                                                   // 0x005c0320: nop 
label_0x5c0324:
    a0 = 0x20;                                                  // 0x005c0324: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x005c0328: move $a1, $s0
    a2 = 0;                                                     // 0x005c032c: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005c0330: jal 0x56ab70
    a3 = 0;                                                     // 0x005c0334: move $a3, $zero
    goto label_0x5c0370;                                        // 0x005c0338: b 0x5c0370
    /* nop */                                                   // 0x005c033c: nop 
label_0x5c0340:
    a0 = 0x10;                                                  // 0x005c0340: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x005c0344: move $a1, $s0
    a2 = 0;                                                     // 0x005c0348: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005c034c: jal 0x56ab70
    a3 = 0;                                                     // 0x005c0350: move $a3, $zero
    goto label_0x5c0370;                                        // 0x005c0354: b 0x5c0370
    /* nop */                                                   // 0x005c0358: nop 
label_0x5c035c:
    a0 = 0x10;                                                  // 0x005c035c: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x005c0360: move $a1, $s0
    a2 = 0;                                                     // 0x005c0364: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005c0368: jal 0x56ab70
    a3 = 0;                                                     // 0x005c036c: move $a3, $zero
label_0x5c0370:
    a0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x005c0370: lhu $a0, 0x1f2($s0)
label_0x5c0374:
    v1 = 0x17b;                                                 // 0x005c0374: addiu $v1, $zero, 0x17b
    if (a0 == v1) goto label_0x5c04b8;                          // 0x005c0378: beq $a0, $v1, 0x5c04b8
    a1 = s0;                                                    // 0x005c037c: move $a1, $s0
    v1 = 0x17a;                                                 // 0x005c0380: addiu $v1, $zero, 0x17a
    if (a0 == v1) goto label_0x5c049c;                          // 0x005c0384: beq $a0, $v1, 0x5c049c
    a1 = s0;                                                    // 0x005c0388: move $a1, $s0
    v1 = 0x122;                                                 // 0x005c038c: addiu $v1, $zero, 0x122
    if (a0 == v1) goto label_0x5c0464;                          // 0x005c0390: beq $a0, $v1, 0x5c0464
    v1 = 0x121;                                                 // 0x005c0394: addiu $v1, $zero, 0x121
    if (a0 == v1) goto label_0x5c042c;                          // 0x005c0398: beq $a0, $v1, 0x5c042c
    /* nop */                                                   // 0x005c039c: nop 
    v1 = 0x120;                                                 // 0x005c03a0: addiu $v1, $zero, 0x120
    if (a0 == v1) goto label_0x5c03f4;                          // 0x005c03a4: beq $a0, $v1, 0x5c03f4
    v1 = 0x11f;                                                 // 0x005c03a8: addiu $v1, $zero, 0x11f
    if (a0 == v1) goto label_0x5c03bc;                          // 0x005c03ac: beq $a0, $v1, 0x5c03bc
    /* nop */                                                   // 0x005c03b0: nop 
    goto label_0x5c04d0;                                        // 0x005c03b4: b 0x5c04d0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c03b8: ld $ra, 0x20($sp)
label_0x5c03bc:
    a0 = 0x1c;                                                  // 0x005c03bc: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x005c03c0: move $a1, $s0
    a2 = 0;                                                     // 0x005c03c4: move $a2, $zero
    a3 = 0;                                                     // 0x005c03c8: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x005c03cc: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x005c03d0: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005c03d4: move $a1, $s0
    a0 = 0x4e;                                                  // 0x005c03d8: addiu $a0, $zero, 0x4e
    FPU_F12 = FPU_F20;                                          // 0x005c03dc: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005c03e0: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x005c03e4: jal 0x56ac10
    a3 = 0;                                                     // 0x005c03e8: move $a3, $zero
    goto label_0x5c04cc;                                        // 0x005c03ec: b 0x5c04cc
    /* nop */                                                   // 0x005c03f0: nop 
label_0x5c03f4:
    a0 = 0x1c;                                                  // 0x005c03f4: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x005c03f8: move $a1, $s0
    a2 = 0;                                                     // 0x005c03fc: move $a2, $zero
    a3 = 0;                                                     // 0x005c0400: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x005c0404: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x005c0408: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005c040c: move $a1, $s0
    a0 = 0x4e;                                                  // 0x005c0410: addiu $a0, $zero, 0x4e
    FPU_F12 = FPU_F20;                                          // 0x005c0414: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005c0418: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x005c041c: jal 0x56ac10
    a3 = 0;                                                     // 0x005c0420: move $a3, $zero
    goto label_0x5c04cc;                                        // 0x005c0424: b 0x5c04cc
    /* nop */                                                   // 0x005c0428: nop 
label_0x5c042c:
    a0 = 0x24;                                                  // 0x005c042c: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x005c0430: move $a1, $s0
    a2 = 0;                                                     // 0x005c0434: move $a2, $zero
    a3 = 0;                                                     // 0x005c0438: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x005c043c: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x005c0440: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005c0444: move $a1, $s0
    a0 = 0x54;                                                  // 0x005c0448: addiu $a0, $zero, 0x54
    FPU_F12 = FPU_F20;                                          // 0x005c044c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005c0450: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x005c0454: jal 0x56ac10
    a3 = 0;                                                     // 0x005c0458: move $a3, $zero
    goto label_0x5c04cc;                                        // 0x005c045c: b 0x5c04cc
    /* nop */                                                   // 0x005c0460: nop 
label_0x5c0464:
    a0 = 0x38;                                                  // 0x005c0464: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x005c0468: move $a1, $s0
    a2 = 0;                                                     // 0x005c046c: move $a2, $zero
    a3 = 0;                                                     // 0x005c0470: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x005c0474: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x005c0478: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005c047c: move $a1, $s0
    a0 = 0x70;                                                  // 0x005c0480: addiu $a0, $zero, 0x70
    FPU_F12 = FPU_F20;                                          // 0x005c0484: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005c0488: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x005c048c: jal 0x56ac10
    a3 = 0;                                                     // 0x005c0490: move $a3, $zero
    goto label_0x5c04cc;                                        // 0x005c0494: b 0x5c04cc
    /* nop */                                                   // 0x005c0498: nop 
label_0x5c049c:
    a0 = 0xa;                                                   // 0x005c049c: addiu $a0, $zero, 0xa
    FPU_F12 = FPU_F20;                                          // 0x005c04a0: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005c04a4: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x005c04a8: jal 0x56ac10
    a3 = 0;                                                     // 0x005c04ac: move $a3, $zero
    goto label_0x5c04cc;                                        // 0x005c04b0: b 0x5c04cc
    /* nop */                                                   // 0x005c04b4: nop 
label_0x5c04b8:
    a0 = 8;                                                     // 0x005c04b8: addiu $a0, $zero, 8
    FPU_F12 = FPU_F20;                                          // 0x005c04bc: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005c04c0: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x005c04c4: jal 0x56ac10
    a3 = 0;                                                     // 0x005c04c8: move $a3, $zero
label_0x5c04cc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c04cc: ld $ra, 0x20($sp)
label_0x5c04d0:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005c04d0: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005c04d4: lq $s0, 0x10($sp)
    return;                                                     // 0x005c04d8: jr $ra
    sp = sp + 0x30;                                             // 0x005c04dc: addiu $sp, $sp, 0x30
}