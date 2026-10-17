void func_0065be00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0065be00: addiu $sp, $sp, -0x30
    v1 = 0x13c;                                                 // 0x0065be04: addiu $v1, $zero, 0x13c
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0065be08: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0065be0c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0065be10: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x0065be14: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x1f2);                            // 0x0065be18: lhu $a0, 0x1f2($a0)
    if (a0 == v1) goto label_0x65c3d8;                          // 0x0065be1c: beq $a0, $v1, 0x65c3d8
    FPU_F20 = FPU_F12;                                          // 0x0065be20: mov.s $f20, $f12
    v1 = 0x13b;                                                 // 0x0065be24: addiu $v1, $zero, 0x13b
    if (a0 == v1) goto label_0x65c3c0;                          // 0x0065be28: beq $a0, $v1, 0x65c3c0
    a1 = s0;                                                    // 0x0065be2c: move $a1, $s0
    v1 = 0x13a;                                                 // 0x0065be30: addiu $v1, $zero, 0x13a
    if (a0 == v1) goto label_0x65c38c;                          // 0x0065be34: beq $a0, $v1, 0x65c38c
    v1 = 0x137;                                                 // 0x0065be38: addiu $v1, $zero, 0x137
    if (a0 == v1) goto label_0x65c374;                          // 0x0065be3c: beq $a0, $v1, 0x65c374
    a1 = s0;                                                    // 0x0065be40: move $a1, $s0
    v1 = 0x136;                                                 // 0x0065be44: addiu $v1, $zero, 0x136
    if (a0 == v1) goto label_0x65c340;                          // 0x0065be48: beq $a0, $v1, 0x65c340
    v1 = 0x109;                                                 // 0x0065be4c: addiu $v1, $zero, 0x109
    if (a0 == v1) goto label_0x65c310;                          // 0x0065be50: beq $a0, $v1, 0x65c310
    /* nop */                                                   // 0x0065be54: nop 
    v1 = 0x106;                                                 // 0x0065be58: addiu $v1, $zero, 0x106
    if (a0 == v1) goto label_0x65c2dc;                          // 0x0065be5c: beq $a0, $v1, 0x65c2dc
    v1 = 0x105;                                                 // 0x0065be60: addiu $v1, $zero, 0x105
    if (a0 == v1) goto label_0x65c218;                          // 0x0065be64: beq $a0, $v1, 0x65c218
    /* nop */                                                   // 0x0065be68: nop 
    v1 = 0x103;                                                 // 0x0065be6c: addiu $v1, $zero, 0x103
    if (a0 == v1) goto label_0x65c200;                          // 0x0065be70: beq $a0, $v1, 0x65c200
    a1 = s0;                                                    // 0x0065be74: move $a1, $s0
    v1 = 0x102;                                                 // 0x0065be78: addiu $v1, $zero, 0x102
    if (a0 == v1) goto label_0x65c1e8;                          // 0x0065be7c: beq $a0, $v1, 0x65c1e8
    a1 = s0;                                                    // 0x0065be80: move $a1, $s0
    v1 = 0x101;                                                 // 0x0065be84: addiu $v1, $zero, 0x101
    if (a0 == v1) goto label_0x65c1d0;                          // 0x0065be88: beq $a0, $v1, 0x65c1d0
    a1 = s0;                                                    // 0x0065be8c: move $a1, $s0
    v1 = 0xc9;                                                  // 0x0065be90: addiu $v1, $zero, 0xc9
    if (a0 == v1) goto label_0x65c154;                          // 0x0065be94: beq $a0, $v1, 0x65c154
    v1 = 0x9f;                                                  // 0x0065be98: addiu $v1, $zero, 0x9f
    if (a0 == v1) goto label_0x65c138;                          // 0x0065be9c: beq $a0, $v1, 0x65c138
    a1 = s0;                                                    // 0x0065bea0: move $a1, $s0
    v1 = 0x9d;                                                  // 0x0065bea4: addiu $v1, $zero, 0x9d
    if (a0 == v1) goto label_0x65c138;                          // 0x0065bea8: beq $a0, $v1, 0x65c138
    v1 = 0x9e;                                                  // 0x0065beac: addiu $v1, $zero, 0x9e
    if (a0 == v1) goto label_0x65c104;                          // 0x0065beb0: beq $a0, $v1, 0x65c104
    /* nop */                                                   // 0x0065beb4: nop 
    v1 = 0x9c;                                                  // 0x0065beb8: addiu $v1, $zero, 0x9c
    if (a0 == v1) goto label_0x65c104;                          // 0x0065bebc: beq $a0, $v1, 0x65c104
    v1 = 0x97;                                                  // 0x0065bec0: addiu $v1, $zero, 0x97
    if (a0 == v1) goto label_0x65c058;                          // 0x0065bec4: beq $a0, $v1, 0x65c058
    /* nop */                                                   // 0x0065bec8: nop 
    v1 = 0x96;                                                  // 0x0065becc: addiu $v1, $zero, 0x96
    if (a0 == v1) goto label_0x65c024;                          // 0x0065bed0: beq $a0, $v1, 0x65c024
    v1 = 0x65;                                                  // 0x0065bed4: addiu $v1, $zero, 0x65
    if (a0 == v1) goto label_0x65bf68;                          // 0x0065bed8: beq $a0, $v1, 0x65bf68
    /* nop */                                                   // 0x0065bedc: nop 
    v1 = 0x64;                                                  // 0x0065bee0: addiu $v1, $zero, 0x64
    if (a0 == v1) goto label_0x65bef4;                          // 0x0065bee4: beq $a0, $v1, 0x65bef4
    /* nop */                                                   // 0x0065bee8: nop 
    goto label_0x65c438;                                        // 0x0065beec: b 0x65c438
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0065bef0: ld $ra, 0x20($sp)
label_0x65bef4:
    a0 = *(uint8_t*)((s0) + 5);                                 // 0x0065bef4: lbu $a0, 5($s0)
    v1 = 2;                                                     // 0x0065bef8: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x65c434;                          // 0x0065befc: bne $a0, $v1, 0x65c434
    a0 = 1;                                                     // 0x0065bf00: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x0065bf04: jal 0x1ae5c0
    /* nop */                                                   // 0x0065bf08: nop 
    v1 = v0 & 0xffff;                                           // 0x0065bf0c: andi $v1, $v0, 0xffff
    v1 = v1 & 1;                                                // 0x0065bf10: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x65c434;                           // 0x0065bf14: beqz $v1, 0x65c434
    a0 = 0x34;                                                  // 0x0065bf18: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x0065bf1c: move $a1, $s0
    a2 = 8;                                                     // 0x0065bf20: addiu $a2, $zero, 8
    a3 = 2;                                                     // 0x0065bf24: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065bf28: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065bf2c: mov.s $f12, $f20
    a0 = 0x5e;                                                  // 0x0065bf30: addiu $a0, $zero, 0x5e
    a1 = s0;                                                    // 0x0065bf34: move $a1, $s0
    a2 = 8;                                                     // 0x0065bf38: addiu $a2, $zero, 8
    a3 = 2;                                                     // 0x0065bf3c: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065bf40: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065bf44: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0065bf48: move $a1, $s0
    a0 = 0x76;                                                  // 0x0065bf4c: addiu $a0, $zero, 0x76
    FPU_F12 = FPU_F20;                                          // 0x0065bf50: mov.s $f12, $f20
    a2 = 8;                                                     // 0x0065bf54: addiu $a2, $zero, 8
    func_0065c9f0();  // 65c9f0                                 // 0x0065bf58: jal 0x65c9f0
    a3 = 2;                                                     // 0x0065bf5c: addiu $a3, $zero, 2
    goto label_0x65c434;                                        // 0x0065bf60: b 0x65c434
    /* nop */                                                   // 0x0065bf64: nop 
label_0x65bf68:
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x0065bf68: lbu $v1, 5($s0)
    v0 = 2;                                                     // 0x0065bf6c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x65bfd8;                          // 0x0065bf70: bne $v1, $v0, 0x65bfd8
    a0 = 0x10;                                                  // 0x0065bf74: addiu $a0, $zero, 0x10
    func_001ae5c0();  // 1ae5c0                                 // 0x0065bf78: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0065bf7c: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x0065bf80: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x0065bf84: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x65bfd4;                           // 0x0065bf88: beqz $v0, 0x65bfd4
    a0 = 0x30;                                                  // 0x0065bf8c: addiu $a0, $zero, 0x30
    a1 = s0;                                                    // 0x0065bf90: move $a1, $s0
    a2 = 8;                                                     // 0x0065bf94: addiu $a2, $zero, 8
    a3 = 2;                                                     // 0x0065bf98: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065bf9c: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065bfa0: mov.s $f12, $f20
    a0 = 0x54;                                                  // 0x0065bfa4: addiu $a0, $zero, 0x54
    a1 = s0;                                                    // 0x0065bfa8: move $a1, $s0
    a2 = 8;                                                     // 0x0065bfac: addiu $a2, $zero, 8
    a3 = 2;                                                     // 0x0065bfb0: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065bfb4: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065bfb8: mov.s $f12, $f20
    a0 = 0x8c;                                                  // 0x0065bfbc: addiu $a0, $zero, 0x8c
    a1 = s0;                                                    // 0x0065bfc0: move $a1, $s0
    a2 = 8;                                                     // 0x0065bfc4: addiu $a2, $zero, 8
    a3 = 2;                                                     // 0x0065bfc8: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065bfcc: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065bfd0: mov.s $f12, $f20
label_0x65bfd4:
    a0 = 0x10;                                                  // 0x0065bfd4: addiu $a0, $zero, 0x10
label_0x65bfd8:
    a1 = s0;                                                    // 0x0065bfd8: move $a1, $s0
    a2 = 0;                                                     // 0x0065bfdc: move $a2, $zero
    a3 = 2;                                                     // 0x0065bfe0: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065bfe4: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065bfe8: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x0065bfec: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x0065bff0: move $a1, $s0
    a2 = 0;                                                     // 0x0065bff4: move $a2, $zero
    a3 = 2;                                                     // 0x0065bff8: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065bffc: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c000: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0065c004: move $a1, $s0
    a0 = 0x1e;                                                  // 0x0065c008: addiu $a0, $zero, 0x1e
    FPU_F12 = FPU_F20;                                          // 0x0065c00c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x0065c010: move $a2, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c014: jal 0x65c9f0
    a3 = 2;                                                     // 0x0065c018: addiu $a3, $zero, 2
    goto label_0x65c434;                                        // 0x0065c01c: b 0x65c434
    /* nop */                                                   // 0x0065c020: nop 
label_0x65c024:
    a0 = 0xa;                                                   // 0x0065c024: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x0065c028: move $a1, $s0
    a2 = 0;                                                     // 0x0065c02c: move $a2, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c030: jal 0x65c9f0
    a3 = 2;                                                     // 0x0065c034: addiu $a3, $zero, 2
    a1 = s0;                                                    // 0x0065c038: move $a1, $s0
    a0 = 0x18;                                                  // 0x0065c03c: addiu $a0, $zero, 0x18
    FPU_F12 = FPU_F20;                                          // 0x0065c040: mov.s $f12, $f20
    a2 = 0;                                                     // 0x0065c044: move $a2, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c048: jal 0x65c9f0
    a3 = 2;                                                     // 0x0065c04c: addiu $a3, $zero, 2
    goto label_0x65c434;                                        // 0x0065c050: b 0x65c434
    /* nop */                                                   // 0x0065c054: nop 
label_0x65c058:
    a0 = 0x14;                                                  // 0x0065c058: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x0065c05c: move $a1, $s0
    a2 = 0;                                                     // 0x0065c060: move $a2, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c064: jal 0x65c9f0
    a3 = 2;                                                     // 0x0065c068: addiu $a3, $zero, 2
    a0 = 0x20;                                                  // 0x0065c06c: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x0065c070: move $a1, $s0
    a2 = 0;                                                     // 0x0065c074: move $a2, $zero
    a3 = 2;                                                     // 0x0065c078: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c07c: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c080: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x0065c084: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x0065c088: move $a1, $s0
    a2 = 0;                                                     // 0x0065c08c: move $a2, $zero
    a3 = 2;                                                     // 0x0065c090: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c094: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c098: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x0065c09c: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x0065c0a0: move $a1, $s0
    a2 = 0;                                                     // 0x0065c0a4: move $a2, $zero
    a3 = 2;                                                     // 0x0065c0a8: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c0ac: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c0b0: mov.s $f12, $f20
    a0 = 0x40;                                                  // 0x0065c0b4: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x0065c0b8: move $a1, $s0
    a2 = 0;                                                     // 0x0065c0bc: move $a2, $zero
    a3 = 2;                                                     // 0x0065c0c0: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c0c4: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c0c8: mov.s $f12, $f20
    a0 = 0x50;                                                  // 0x0065c0cc: addiu $a0, $zero, 0x50
    a1 = s0;                                                    // 0x0065c0d0: move $a1, $s0
    a2 = 0;                                                     // 0x0065c0d4: move $a2, $zero
    a3 = 2;                                                     // 0x0065c0d8: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c0dc: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c0e0: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0065c0e4: move $a1, $s0
    a0 = 0x5c;                                                  // 0x0065c0e8: addiu $a0, $zero, 0x5c
    FPU_F12 = FPU_F20;                                          // 0x0065c0ec: mov.s $f12, $f20
    a2 = 0;                                                     // 0x0065c0f0: move $a2, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c0f4: jal 0x65c9f0
    a3 = 2;                                                     // 0x0065c0f8: addiu $a3, $zero, 2
    goto label_0x65c434;                                        // 0x0065c0fc: b 0x65c434
    /* nop */                                                   // 0x0065c100: nop 
label_0x65c104:
    a0 = 1;                                                     // 0x0065c104: addiu $a0, $zero, 1
    a1 = s0;                                                    // 0x0065c108: move $a1, $s0
    a2 = 2;                                                     // 0x0065c10c: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0065c110: move $a3, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c114: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c118: mov.s $f12, $f20
    FPU_F12 = *(float*)((s0) + 0xb8);  // Load float            // 0x0065c11c: lwc1 $f12, 0xb8($s0)
    a0 = 1;                                                     // 0x0065c120: addiu $a0, $zero, 1
    FPU_F13 = FPU_F20;                                          // 0x0065c124: mov.s $f13, $f20
    func_0065ca90();  // 65ca90                                 // 0x0065c128: jal 0x65ca90
    a1 = s0;                                                    // 0x0065c12c: move $a1, $s0
    goto label_0x65c434;                                        // 0x0065c130: b 0x65c434
    /* nop */                                                   // 0x0065c134: nop 
label_0x65c138:
    a0 = 2;                                                     // 0x0065c138: addiu $a0, $zero, 2
    FPU_F12 = FPU_F20;                                          // 0x0065c13c: mov.s $f12, $f20
    a2 = 3;                                                     // 0x0065c140: addiu $a2, $zero, 3
    func_0065c9f0();  // 65c9f0                                 // 0x0065c144: jal 0x65c9f0
    a3 = 0;                                                     // 0x0065c148: move $a3, $zero
    goto label_0x65c434;                                        // 0x0065c14c: b 0x65c434
    /* nop */                                                   // 0x0065c150: nop 
label_0x65c154:
    a0 = 0x10;                                                  // 0x0065c154: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x0065c158: move $a1, $s0
    a2 = 0;                                                     // 0x0065c15c: move $a2, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c160: jal 0x65c9f0
    a3 = 2;                                                     // 0x0065c164: addiu $a3, $zero, 2
    a0 = 0x1a;                                                  // 0x0065c168: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x0065c16c: move $a1, $s0
    a2 = 0;                                                     // 0x0065c170: move $a2, $zero
    a3 = 2;                                                     // 0x0065c174: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c178: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c17c: mov.s $f12, $f20
    a0 = 0x24;                                                  // 0x0065c180: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x0065c184: move $a1, $s0
    a2 = 0;                                                     // 0x0065c188: move $a2, $zero
    a3 = 2;                                                     // 0x0065c18c: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c190: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c194: mov.s $f12, $f20
    a0 = 0x2e;                                                  // 0x0065c198: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x0065c19c: move $a1, $s0
    a2 = 0;                                                     // 0x0065c1a0: move $a2, $zero
    a3 = 2;                                                     // 0x0065c1a4: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c1a8: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c1ac: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0065c1b0: move $a1, $s0
    a0 = 0x3c;                                                  // 0x0065c1b4: addiu $a0, $zero, 0x3c
    FPU_F12 = FPU_F20;                                          // 0x0065c1b8: mov.s $f12, $f20
    a2 = 0;                                                     // 0x0065c1bc: move $a2, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c1c0: jal 0x65c9f0
    a3 = 2;                                                     // 0x0065c1c4: addiu $a3, $zero, 2
    goto label_0x65c434;                                        // 0x0065c1c8: b 0x65c434
    /* nop */                                                   // 0x0065c1cc: nop 
label_0x65c1d0:
    a0 = 0xe;                                                   // 0x0065c1d0: addiu $a0, $zero, 0xe
    a2 = 2;                                                     // 0x0065c1d4: addiu $a2, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c1d8: jal 0x65c9f0
    a3 = 0;                                                     // 0x0065c1dc: move $a3, $zero
    goto label_0x65c434;                                        // 0x0065c1e0: b 0x65c434
    /* nop */                                                   // 0x0065c1e4: nop 
label_0x65c1e8:
    a0 = 0x32;                                                  // 0x0065c1e8: addiu $a0, $zero, 0x32
    a2 = 0xc;                                                   // 0x0065c1ec: addiu $a2, $zero, 0xc
    func_0065c9f0();  // 65c9f0                                 // 0x0065c1f0: jal 0x65c9f0
    a3 = 0;                                                     // 0x0065c1f4: move $a3, $zero
    goto label_0x65c434;                                        // 0x0065c1f8: b 0x65c434
    /* nop */                                                   // 0x0065c1fc: nop 
label_0x65c200:
    a0 = 0x2c;                                                  // 0x0065c200: addiu $a0, $zero, 0x2c
    a2 = 0xf;                                                   // 0x0065c204: addiu $a2, $zero, 0xf
    func_0065c9f0();  // 65c9f0                                 // 0x0065c208: jal 0x65c9f0
    a3 = 0;                                                     // 0x0065c20c: move $a3, $zero
    goto label_0x65c434;                                        // 0x0065c210: b 0x65c434
    /* nop */                                                   // 0x0065c214: nop 
label_0x65c218:
    a0 = 0x18;                                                  // 0x0065c218: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x0065c21c: move $a1, $s0
    a2 = 0;                                                     // 0x0065c220: move $a2, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c224: jal 0x65c9f0
    a3 = 2;                                                     // 0x0065c228: addiu $a3, $zero, 2
    a0 = 0x28;                                                  // 0x0065c22c: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x0065c230: move $a1, $s0
    a2 = 0;                                                     // 0x0065c234: move $a2, $zero
    a3 = 2;                                                     // 0x0065c238: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c23c: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c240: mov.s $f12, $f20
    a0 = 0x40;                                                  // 0x0065c244: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x0065c248: move $a1, $s0
    a2 = 3;                                                     // 0x0065c24c: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0065c250: move $a3, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c254: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c258: mov.s $f12, $f20
    a0 = 0x44;                                                  // 0x0065c25c: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x0065c260: move $a1, $s0
    a2 = 0xa;                                                   // 0x0065c264: addiu $a2, $zero, 0xa
    a3 = 0;                                                     // 0x0065c268: move $a3, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c26c: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c270: mov.s $f12, $f20
    a0 = 0x56;                                                  // 0x0065c274: addiu $a0, $zero, 0x56
    a1 = s0;                                                    // 0x0065c278: move $a1, $s0
    a2 = 0;                                                     // 0x0065c27c: move $a2, $zero
    a3 = 2;                                                     // 0x0065c280: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c284: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c288: mov.s $f12, $f20
    a0 = 0x58;                                                  // 0x0065c28c: addiu $a0, $zero, 0x58
    a1 = s0;                                                    // 0x0065c290: move $a1, $s0
    a2 = 0xa;                                                   // 0x0065c294: addiu $a2, $zero, 0xa
    a3 = 0;                                                     // 0x0065c298: move $a3, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c29c: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c2a0: mov.s $f12, $f20
    a0 = 0x66;                                                  // 0x0065c2a4: addiu $a0, $zero, 0x66
    a1 = s0;                                                    // 0x0065c2a8: move $a1, $s0
    a2 = 0;                                                     // 0x0065c2ac: move $a2, $zero
    a3 = 2;                                                     // 0x0065c2b0: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c2b4: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c2b8: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0065c2bc: move $a1, $s0
    a0 = 0x74;                                                  // 0x0065c2c0: addiu $a0, $zero, 0x74
    FPU_F12 = FPU_F20;                                          // 0x0065c2c4: mov.s $f12, $f20
    a2 = 0;                                                     // 0x0065c2c8: move $a2, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c2cc: jal 0x65c9f0
    a3 = 2;                                                     // 0x0065c2d0: addiu $a3, $zero, 2
    goto label_0x65c434;                                        // 0x0065c2d4: b 0x65c434
    /* nop */                                                   // 0x0065c2d8: nop 
label_0x65c2dc:
    a0 = 0x18;                                                  // 0x0065c2dc: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x0065c2e0: move $a1, $s0
    a2 = 0xe;                                                   // 0x0065c2e4: addiu $a2, $zero, 0xe
    func_0065c9f0();  // 65c9f0                                 // 0x0065c2e8: jal 0x65c9f0
    a3 = 0;                                                     // 0x0065c2ec: move $a3, $zero
    a1 = s0;                                                    // 0x0065c2f0: move $a1, $s0
    a0 = 0x32;                                                  // 0x0065c2f4: addiu $a0, $zero, 0x32
    FPU_F12 = FPU_F20;                                          // 0x0065c2f8: mov.s $f12, $f20
    a2 = 0;                                                     // 0x0065c2fc: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x0065c300: jal 0x57dc40
    a3 = 0x22;                                                  // 0x0065c304: addiu $a3, $zero, 0x22
    goto label_0x65c434;                                        // 0x0065c308: b 0x65c434
    /* nop */                                                   // 0x0065c30c: nop 
label_0x65c310:
    a0 = 4;                                                     // 0x0065c310: addiu $a0, $zero, 4
    a1 = s0;                                                    // 0x0065c314: move $a1, $s0
    a2 = 2;                                                     // 0x0065c318: addiu $a2, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c31c: jal 0x65c9f0
    a3 = 0;                                                     // 0x0065c320: move $a3, $zero
    FPU_F12 = *(float*)((s0) + 0xb8);  // Load float            // 0x0065c324: lwc1 $f12, 0xb8($s0)
    a0 = 4;                                                     // 0x0065c328: addiu $a0, $zero, 4
    FPU_F13 = FPU_F20;                                          // 0x0065c32c: mov.s $f13, $f20
    func_0065ca90();  // 65ca90                                 // 0x0065c330: jal 0x65ca90
    a1 = s0;                                                    // 0x0065c334: move $a1, $s0
    goto label_0x65c434;                                        // 0x0065c338: b 0x65c434
    /* nop */                                                   // 0x0065c33c: nop 
label_0x65c340:
    a0 = 4;                                                     // 0x0065c340: addiu $a0, $zero, 4
    a1 = s0;                                                    // 0x0065c344: move $a1, $s0
    a2 = a0;                                                    // 0x0065c348: move $a2, $a0
    func_0065c9f0();  // 65c9f0                                 // 0x0065c34c: jal 0x65c9f0
    a3 = 0;                                                     // 0x0065c350: move $a3, $zero
    a1 = s0;                                                    // 0x0065c354: move $a1, $s0
    a0 = 0x38;                                                  // 0x0065c358: addiu $a0, $zero, 0x38
    FPU_F12 = FPU_F20;                                          // 0x0065c35c: mov.s $f12, $f20
    a2 = 8;                                                     // 0x0065c360: addiu $a2, $zero, 8
    func_0065c9f0();  // 65c9f0                                 // 0x0065c364: jal 0x65c9f0
    a3 = 2;                                                     // 0x0065c368: addiu $a3, $zero, 2
    goto label_0x65c434;                                        // 0x0065c36c: b 0x65c434
    /* nop */                                                   // 0x0065c370: nop 
label_0x65c374:
    a0 = 0x1a;                                                  // 0x0065c374: addiu $a0, $zero, 0x1a
    a2 = 2;                                                     // 0x0065c378: addiu $a2, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c37c: jal 0x65c9f0
    a3 = 0;                                                     // 0x0065c380: move $a3, $zero
    goto label_0x65c434;                                        // 0x0065c384: b 0x65c434
    /* nop */                                                   // 0x0065c388: nop 
label_0x65c38c:
    a0 = 0xc;                                                   // 0x0065c38c: addiu $a0, $zero, 0xc
    a1 = s0;                                                    // 0x0065c390: move $a1, $s0
    a2 = 8;                                                     // 0x0065c394: addiu $a2, $zero, 8
    func_0065c9f0();  // 65c9f0                                 // 0x0065c398: jal 0x65c9f0
    a3 = 2;                                                     // 0x0065c39c: addiu $a3, $zero, 2
    a1 = s0;                                                    // 0x0065c3a0: move $a1, $s0
    a0 = 0x18;                                                  // 0x0065c3a4: addiu $a0, $zero, 0x18
    FPU_F12 = FPU_F20;                                          // 0x0065c3a8: mov.s $f12, $f20
    a2 = 8;                                                     // 0x0065c3ac: addiu $a2, $zero, 8
    func_0065c9f0();  // 65c9f0                                 // 0x0065c3b0: jal 0x65c9f0
    a3 = 2;                                                     // 0x0065c3b4: addiu $a3, $zero, 2
    goto label_0x65c434;                                        // 0x0065c3b8: b 0x65c434
    /* nop */                                                   // 0x0065c3bc: nop 
label_0x65c3c0:
    a0 = 0xa;                                                   // 0x0065c3c0: addiu $a0, $zero, 0xa
    a2 = 7;                                                     // 0x0065c3c4: addiu $a2, $zero, 7
    func_0065c9f0();  // 65c9f0                                 // 0x0065c3c8: jal 0x65c9f0
    a3 = 0;                                                     // 0x0065c3cc: move $a3, $zero
    goto label_0x65c434;                                        // 0x0065c3d0: b 0x65c434
    /* nop */                                                   // 0x0065c3d4: nop 
label_0x65c3d8:
    a0 = 0xa;                                                   // 0x0065c3d8: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x0065c3dc: move $a1, $s0
    a2 = 7;                                                     // 0x0065c3e0: addiu $a2, $zero, 7
    func_0065c9f0();  // 65c9f0                                 // 0x0065c3e4: jal 0x65c9f0
    a3 = 0;                                                     // 0x0065c3e8: move $a3, $zero
    a0 = 0x40;                                                  // 0x0065c3ec: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x0065c3f0: move $a1, $s0
    a2 = 4;                                                     // 0x0065c3f4: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x0065c3f8: move $a3, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c3fc: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c400: mov.s $f12, $f20
    a0 = 0x4c;                                                  // 0x0065c404: addiu $a0, $zero, 0x4c
    a1 = s0;                                                    // 0x0065c408: move $a1, $s0
    a2 = 4;                                                     // 0x0065c40c: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x0065c410: move $a3, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c414: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c418: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0065c41c: move $a1, $s0
    a0 = 0x62;                                                  // 0x0065c420: addiu $a0, $zero, 0x62
    FPU_F12 = FPU_F20;                                          // 0x0065c424: mov.s $f12, $f20
    a2 = 4;                                                     // 0x0065c428: addiu $a2, $zero, 4
    func_0065c9f0();  // 65c9f0                                 // 0x0065c42c: jal 0x65c9f0
    a3 = 0;                                                     // 0x0065c430: move $a3, $zero
label_0x65c434:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0065c434: ld $ra, 0x20($sp)
label_0x65c438:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0065c438: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0065c43c: lq $s0, 0x10($sp)
    return;                                                     // 0x0065c440: jr $ra
    sp = sp + 0x30;                                             // 0x0065c444: addiu $sp, $sp, 0x30
}