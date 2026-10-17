void func_00631000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00631000: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00631004: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00631008: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0063100c: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x00631010: move $s0, $a0
    v1 = *(uint16_t*)((a0) + 0x1f2);                            // 0x00631014: lhu $v1, 0x1f2($a0)
    a0 = 0x165;                                                 // 0x00631018: addiu $a0, $zero, 0x165
    if (v1 == a0) goto label_0x631888;                          // 0x0063101c: beq $v1, $a0, 0x631888
    FPU_F20 = FPU_F12;                                          // 0x00631020: mov.s $f20, $f12
    a0 = 0x163;                                                 // 0x00631024: addiu $a0, $zero, 0x163
    if (v1 == a0) goto label_0x631798;                          // 0x00631028: beq $v1, $a0, 0x631798
    a0 = 0x14;                                                  // 0x0063102c: addiu $a0, $zero, 0x14
    a0 = 0x162;                                                 // 0x00631030: addiu $a0, $zero, 0x162
    if (v1 == a0) goto label_0x631764;                          // 0x00631034: beq $v1, $a0, 0x631764
    a0 = 0xa;                                                   // 0x00631038: addiu $a0, $zero, 0xa
    a0 = 0x161;                                                 // 0x0063103c: addiu $a0, $zero, 0x161
    if (v1 == a0) goto label_0x631760;                          // 0x00631040: beq $v1, $a0, 0x631760
    a0 = 0x160;                                                 // 0x00631044: addiu $a0, $zero, 0x160
    if (v1 == a0) goto label_0x631748;                          // 0x00631048: beq $v1, $a0, 0x631748
    a1 = s0;                                                    // 0x0063104c: move $a1, $s0
    a0 = 0x15f;                                                 // 0x00631050: addiu $a0, $zero, 0x15f
    if (v1 == a0) goto label_0x631718;                          // 0x00631054: beq $v1, $a0, 0x631718
    a0 = 1;                                                     // 0x00631058: addiu $a0, $zero, 1
    a0 = 0x15e;                                                 // 0x0063105c: addiu $a0, $zero, 0x15e
    if (v1 == a0) goto label_0x631700;                          // 0x00631060: beq $v1, $a0, 0x631700
    a1 = s0;                                                    // 0x00631064: move $a1, $s0
    a0 = 0x138;                                                 // 0x00631068: addiu $a0, $zero, 0x138
    if (v1 == a0) goto label_0x6316e8;                          // 0x0063106c: beq $v1, $a0, 0x6316e8
    a1 = s0;                                                    // 0x00631070: move $a1, $s0
    a0 = 0x137;                                                 // 0x00631074: addiu $a0, $zero, 0x137
    if (v1 == a0) goto label_0x6316ac;                          // 0x00631078: beq $v1, $a0, 0x6316ac
    a0 = 0x136;                                                 // 0x0063107c: addiu $a0, $zero, 0x136
    if (v1 == a0) goto label_0x631678;                          // 0x00631080: beq $v1, $a0, 0x631678
    /* nop */                                                   // 0x00631084: nop 
    a0 = 0x135;                                                 // 0x00631088: addiu $a0, $zero, 0x135
    if (v1 == a0) goto label_0x631648;                          // 0x0063108c: beq $v1, $a0, 0x631648
    a0 = 4;                                                     // 0x00631090: addiu $a0, $zero, 4
    a0 = 0xfa;                                                  // 0x00631094: addiu $a0, $zero, 0xfa
    if (v1 == a0) goto label_0x631630;                          // 0x00631098: beq $v1, $a0, 0x631630
    a1 = s0;                                                    // 0x0063109c: move $a1, $s0
    a0 = 0xcb;                                                  // 0x006310a0: addiu $a0, $zero, 0xcb
    if (v1 == a0) goto label_0x6315b8;                          // 0x006310a4: beq $v1, $a0, 0x6315b8
    a0 = 0x50;                                                  // 0x006310a8: addiu $a0, $zero, 0x50
    a0 = 0xca;                                                  // 0x006310ac: addiu $a0, $zero, 0xca
    if (v1 == a0) goto label_0x631558;                          // 0x006310b0: beq $v1, $a0, 0x631558
    a0 = 0x4e;                                                  // 0x006310b4: addiu $a0, $zero, 0x4e
    a0 = 0xc8;                                                  // 0x006310b8: addiu $a0, $zero, 0xc8
    if (v1 == a0) goto label_0x6313f0;                          // 0x006310bc: beq $v1, $a0, 0x6313f0
    a0 = 0x12;                                                  // 0x006310c0: addiu $a0, $zero, 0x12
    a0 = 0x9f;                                                  // 0x006310c4: addiu $a0, $zero, 0x9f
    if (v1 == a0) goto label_0x6313a4;                          // 0x006310c8: beq $v1, $a0, 0x6313a4
    a0 = 0x1c;                                                  // 0x006310cc: addiu $a0, $zero, 0x1c
    a0 = 0x9e;                                                  // 0x006310d0: addiu $a0, $zero, 0x9e
    if (v1 == a0) goto label_0x6313a0;                          // 0x006310d4: beq $v1, $a0, 0x6313a0
    a0 = 0x95;                                                  // 0x006310d8: addiu $a0, $zero, 0x95
    if (v1 == a0) goto label_0x6313a0;                          // 0x006310dc: beq $v1, $a0, 0x6313a0
    /* nop */                                                   // 0x006310e0: nop 
    a0 = 0x94;                                                  // 0x006310e4: addiu $a0, $zero, 0x94
    if (v1 == a0) goto label_0x6313a0;                          // 0x006310e8: beq $v1, $a0, 0x6313a0
    a0 = 0x9d;                                                  // 0x006310ec: addiu $a0, $zero, 0x9d
    if (v1 == a0) goto label_0x6312f0;                          // 0x006310f0: beq $v1, $a0, 0x6312f0
    /* nop */                                                   // 0x006310f4: nop 
    a0 = 0x9c;                                                  // 0x006310f8: addiu $a0, $zero, 0x9c
    if (v1 == a0) goto label_0x6312f4;                          // 0x006310fc: beq $v1, $a0, 0x6312f4
    a0 = 0xe;                                                   // 0x00631100: addiu $a0, $zero, 0xe
    a0 = 0x9b;                                                  // 0x00631104: addiu $a0, $zero, 0x9b
    if (v1 == a0) goto label_0x6312f0;                          // 0x00631108: beq $v1, $a0, 0x6312f0
    a0 = 0x9a;                                                  // 0x0063110c: addiu $a0, $zero, 0x9a
    if (v1 == a0) goto label_0x6312f0;                          // 0x00631110: beq $v1, $a0, 0x6312f0
    /* nop */                                                   // 0x00631114: nop 
    a0 = 0x99;                                                  // 0x00631118: addiu $a0, $zero, 0x99
    if (v1 == a0) goto label_0x6312f0;                          // 0x0063111c: beq $v1, $a0, 0x6312f0
    a0 = 0x98;                                                  // 0x00631120: addiu $a0, $zero, 0x98
    if (v1 == a0) goto label_0x6312f0;                          // 0x00631124: beq $v1, $a0, 0x6312f0
    /* nop */                                                   // 0x00631128: nop 
    a0 = 0x93;                                                  // 0x0063112c: addiu $a0, $zero, 0x93
    if (v1 == a0) goto label_0x6312f0;                          // 0x00631130: beq $v1, $a0, 0x6312f0
    a0 = 0x92;                                                  // 0x00631134: addiu $a0, $zero, 0x92
    if (v1 == a0) goto label_0x6312f0;                          // 0x00631138: beq $v1, $a0, 0x6312f0
    /* nop */                                                   // 0x0063113c: nop 
    a0 = 0x91;                                                  // 0x00631140: addiu $a0, $zero, 0x91
    if (v1 == a0) goto label_0x6312f0;                          // 0x00631144: beq $v1, $a0, 0x6312f0
    a0 = 0x90;                                                  // 0x00631148: addiu $a0, $zero, 0x90
    if (v1 == a0) goto label_0x6312f0;                          // 0x0063114c: beq $v1, $a0, 0x6312f0
    /* nop */                                                   // 0x00631150: nop 
    a0 = 0x8f;                                                  // 0x00631154: addiu $a0, $zero, 0x8f
    if (v1 == a0) goto label_0x6312f0;                          // 0x00631158: beq $v1, $a0, 0x6312f0
    a0 = 0x8e;                                                  // 0x0063115c: addiu $a0, $zero, 0x8e
    if (v1 == a0) goto label_0x6312f0;                          // 0x00631160: beq $v1, $a0, 0x6312f0
    /* nop */                                                   // 0x00631164: nop 
    a0 = 0x97;                                                  // 0x00631168: addiu $a0, $zero, 0x97
    if (v1 == a0) goto label_0x63125c;                          // 0x0063116c: beq $v1, $a0, 0x63125c
    a0 = 0xa;                                                   // 0x00631170: addiu $a0, $zero, 0xa
    a0 = 0x8d;                                                  // 0x00631174: addiu $a0, $zero, 0x8d
    if (v1 == a0) goto label_0x631258;                          // 0x00631178: beq $v1, $a0, 0x631258
    a0 = 0x96;                                                  // 0x0063117c: addiu $a0, $zero, 0x96
    if (v1 == a0) goto label_0x6311c0;                          // 0x00631180: beq $v1, $a0, 0x6311c0
    /* nop */                                                   // 0x00631184: nop 
    a0 = 0x8c;                                                  // 0x00631188: addiu $a0, $zero, 0x8c
    if (v1 == a0) goto label_0x6311c4;                          // 0x0063118c: beq $v1, $a0, 0x6311c4
    a0 = 0x12;                                                  // 0x00631190: addiu $a0, $zero, 0x12
    a0 = 0x65;                                                  // 0x00631194: addiu $a0, $zero, 0x65
    if (v1 == a0) goto label_0x6311a8;                          // 0x00631198: beq $v1, $a0, 0x6311a8
    a1 = s0;                                                    // 0x0063119c: move $a1, $s0
    goto label_0x6318d0;                                        // 0x006311a0: b 0x6318d0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006311a4: ld $ra, 0x20($sp)
label_0x6311a8:
    a0 = 0x46;                                                  // 0x006311a8: addiu $a0, $zero, 0x46
    a2 = 8;                                                     // 0x006311ac: addiu $a2, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x006311b0: jal 0x57d7b0
    a3 = 2;                                                     // 0x006311b4: addiu $a3, $zero, 2
    goto label_0x6318cc;                                        // 0x006311b8: b 0x6318cc
    /* nop */                                                   // 0x006311bc: nop 
label_0x6311c0:
    a0 = 0x12;                                                  // 0x006311c0: addiu $a0, $zero, 0x12
label_0x6311c4:
    a1 = s0;                                                    // 0x006311c4: move $a1, $s0
    a2 = 0;                                                     // 0x006311c8: move $a2, $zero
    a3 = 2;                                                     // 0x006311cc: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006311d0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006311d4: mov.s $f12, $f20
    a0 = 0x24;                                                  // 0x006311d8: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x006311dc: move $a1, $s0
    a2 = 0;                                                     // 0x006311e0: move $a2, $zero
    a3 = 2;                                                     // 0x006311e4: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006311e8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006311ec: mov.s $f12, $f20
    a0 = 0x40;                                                  // 0x006311f0: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x006311f4: move $a1, $s0
    a2 = 0;                                                     // 0x006311f8: move $a2, $zero
    a3 = 2;                                                     // 0x006311fc: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00631200: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00631204: mov.s $f12, $f20
    a0 = 0x50;                                                  // 0x00631208: addiu $a0, $zero, 0x50
    a1 = s0;                                                    // 0x0063120c: move $a1, $s0
    a2 = 0;                                                     // 0x00631210: move $a2, $zero
    a3 = 2;                                                     // 0x00631214: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00631218: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0063121c: mov.s $f12, $f20
    a0 = 0x6a;                                                  // 0x00631220: addiu $a0, $zero, 0x6a
    a1 = s0;                                                    // 0x00631224: move $a1, $s0
    a2 = 0;                                                     // 0x00631228: move $a2, $zero
    a3 = 2;                                                     // 0x0063122c: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00631230: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00631234: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00631238: move $a1, $s0
    a0 = 0x7a;                                                  // 0x0063123c: addiu $a0, $zero, 0x7a
    FPU_F12 = FPU_F20;                                          // 0x00631240: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00631244: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00631248: jal 0x57d7b0
    a3 = 2;                                                     // 0x0063124c: addiu $a3, $zero, 2
    goto label_0x6318cc;                                        // 0x00631250: b 0x6318cc
    /* nop */                                                   // 0x00631254: nop 
label_0x631258:
    a0 = 0xa;                                                   // 0x00631258: addiu $a0, $zero, 0xa
label_0x63125c:
    a1 = s0;                                                    // 0x0063125c: move $a1, $s0
    a2 = 0;                                                     // 0x00631260: move $a2, $zero
    a3 = 2;                                                     // 0x00631264: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00631268: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0063126c: mov.s $f12, $f20
    a0 = 0x12;                                                  // 0x00631270: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x00631274: move $a1, $s0
    a2 = 0;                                                     // 0x00631278: move $a2, $zero
    a3 = 2;                                                     // 0x0063127c: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00631280: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00631284: mov.s $f12, $f20
    a0 = 0x20;                                                  // 0x00631288: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x0063128c: move $a1, $s0
    a2 = 0;                                                     // 0x00631290: move $a2, $zero
    a3 = 2;                                                     // 0x00631294: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00631298: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0063129c: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x006312a0: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x006312a4: move $a1, $s0
    a2 = 0;                                                     // 0x006312a8: move $a2, $zero
    a3 = 2;                                                     // 0x006312ac: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006312b0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006312b4: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x006312b8: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x006312bc: move $a1, $s0
    a2 = 0;                                                     // 0x006312c0: move $a2, $zero
    a3 = 2;                                                     // 0x006312c4: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006312c8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006312cc: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006312d0: move $a1, $s0
    a0 = 0x3c;                                                  // 0x006312d4: addiu $a0, $zero, 0x3c
    FPU_F12 = FPU_F20;                                          // 0x006312d8: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006312dc: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006312e0: jal 0x57d7b0
    a3 = 2;                                                     // 0x006312e4: addiu $a3, $zero, 2
    goto label_0x6318cc;                                        // 0x006312e8: b 0x6318cc
    /* nop */                                                   // 0x006312ec: nop 
label_0x6312f0:
    a0 = 0xe;                                                   // 0x006312f0: addiu $a0, $zero, 0xe
label_0x6312f4:
    a1 = s0;                                                    // 0x006312f4: move $a1, $s0
    a2 = 0;                                                     // 0x006312f8: move $a2, $zero
    a3 = 2;                                                     // 0x006312fc: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00631300: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00631304: mov.s $f12, $f20
    a0 = 0x18;                                                  // 0x00631308: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x0063130c: move $a1, $s0
    a2 = 0;                                                     // 0x00631310: move $a2, $zero
    a3 = 2;                                                     // 0x00631314: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00631318: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0063131c: mov.s $f12, $f20
    a0 = 0x2c;                                                  // 0x00631320: addiu $a0, $zero, 0x2c
    a1 = s0;                                                    // 0x00631324: move $a1, $s0
    a2 = 0;                                                     // 0x00631328: move $a2, $zero
    a3 = 2;                                                     // 0x0063132c: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00631330: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00631334: mov.s $f12, $f20
    a0 = 0x3a;                                                  // 0x00631338: addiu $a0, $zero, 0x3a
    a1 = s0;                                                    // 0x0063133c: move $a1, $s0
    a2 = 0;                                                     // 0x00631340: move $a2, $zero
    a3 = 2;                                                     // 0x00631344: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00631348: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0063134c: mov.s $f12, $f20
    a0 = 0x4a;                                                  // 0x00631350: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x00631354: move $a1, $s0
    a2 = 0;                                                     // 0x00631358: move $a2, $zero
    a3 = 2;                                                     // 0x0063135c: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00631360: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00631364: mov.s $f12, $f20
    a0 = 0x5a;                                                  // 0x00631368: addiu $a0, $zero, 0x5a
    a1 = s0;                                                    // 0x0063136c: move $a1, $s0
    a2 = 0;                                                     // 0x00631370: move $a2, $zero
    a3 = 2;                                                     // 0x00631374: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00631378: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0063137c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00631380: move $a1, $s0
    a0 = 0x66;                                                  // 0x00631384: addiu $a0, $zero, 0x66
    FPU_F12 = FPU_F20;                                          // 0x00631388: mov.s $f12, $f20
    a2 = 0;                                                     // 0x0063138c: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00631390: jal 0x57d7b0
    a3 = 2;                                                     // 0x00631394: addiu $a3, $zero, 2
    goto label_0x6318cc;                                        // 0x00631398: b 0x6318cc
    /* nop */                                                   // 0x0063139c: nop 
label_0x6313a0:
    a0 = 0x1c;                                                  // 0x006313a0: addiu $a0, $zero, 0x1c
label_0x6313a4:
    a1 = s0;                                                    // 0x006313a4: move $a1, $s0
    a2 = 0;                                                     // 0x006313a8: move $a2, $zero
    a3 = 2;                                                     // 0x006313ac: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006313b0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006313b4: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x006313b8: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x006313bc: move $a1, $s0
    a2 = 0;                                                     // 0x006313c0: move $a2, $zero
    a3 = 2;                                                     // 0x006313c4: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006313c8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006313cc: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006313d0: move $a1, $s0
    a0 = 0x34;                                                  // 0x006313d4: addiu $a0, $zero, 0x34
    FPU_F12 = FPU_F20;                                          // 0x006313d8: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006313dc: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006313e0: jal 0x57d7b0
    a3 = 2;                                                     // 0x006313e4: addiu $a3, $zero, 2
    goto label_0x6318cc;                                        // 0x006313e8: b 0x6318cc
    /* nop */                                                   // 0x006313ec: nop 
label_0x6313f0:
    a1 = s0;                                                    // 0x006313f0: move $a1, $s0
    a2 = 0;                                                     // 0x006313f4: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006313f8: jal 0x57d7b0
    a3 = 2;                                                     // 0x006313fc: addiu $a3, $zero, 2
    a0 = 0x1e;                                                  // 0x00631400: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x00631404: move $a1, $s0
    a2 = 0;                                                     // 0x00631408: move $a2, $zero
    a3 = 2;                                                     // 0x0063140c: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00631410: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00631414: mov.s $f12, $f20
    a0 = 0x30;                                                  // 0x00631418: addiu $a0, $zero, 0x30
    a1 = s0;                                                    // 0x0063141c: move $a1, $s0
    a2 = 0;                                                     // 0x00631420: move $a2, $zero
    a3 = 2;                                                     // 0x00631424: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00631428: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0063142c: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x00631430: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x00631434: move $a1, $s0
    a2 = 0;                                                     // 0x00631438: move $a2, $zero
    a3 = 2;                                                     // 0x0063143c: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00631440: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00631444: mov.s $f12, $f20
    a0 = 0x50;                                                  // 0x00631448: addiu $a0, $zero, 0x50
    a1 = s0;                                                    // 0x0063144c: move $a1, $s0
    a2 = 0;                                                     // 0x00631450: move $a2, $zero
    a3 = 2;                                                     // 0x00631454: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00631458: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0063145c: mov.s $f12, $f20
    a0 = 0x6e;                                                  // 0x00631460: addiu $a0, $zero, 0x6e
    a1 = s0;                                                    // 0x00631464: move $a1, $s0
    a2 = 0;                                                     // 0x00631468: move $a2, $zero
    a3 = 2;                                                     // 0x0063146c: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00631470: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00631474: mov.s $f12, $f20
    a0 = 0x84;                                                  // 0x00631478: addiu $a0, $zero, 0x84
    a1 = s0;                                                    // 0x0063147c: move $a1, $s0
    a2 = 0;                                                     // 0x00631480: move $a2, $zero
    a3 = 2;                                                     // 0x00631484: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00631488: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0063148c: mov.s $f12, $f20
    a0 = 0x98;                                                  // 0x00631490: addiu $a0, $zero, 0x98
    a1 = s0;                                                    // 0x00631494: move $a1, $s0
    a2 = 0;                                                     // 0x00631498: move $a2, $zero
    a3 = 2;                                                     // 0x0063149c: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006314a0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006314a4: mov.s $f12, $f20
    a0 = 0xaa;                                                  // 0x006314a8: addiu $a0, $zero, 0xaa
    a1 = s0;                                                    // 0x006314ac: move $a1, $s0
    a2 = 0;                                                     // 0x006314b0: move $a2, $zero
    a3 = 2;                                                     // 0x006314b4: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006314b8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006314bc: mov.s $f12, $f20
    a0 = 0xba;                                                  // 0x006314c0: addiu $a0, $zero, 0xba
    a1 = s0;                                                    // 0x006314c4: move $a1, $s0
    a2 = 0;                                                     // 0x006314c8: move $a2, $zero
    a3 = 2;                                                     // 0x006314cc: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006314d0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006314d4: mov.s $f12, $f20
    a0 = 0xce;                                                  // 0x006314d8: addiu $a0, $zero, 0xce
    a1 = s0;                                                    // 0x006314dc: move $a1, $s0
    a2 = 0;                                                     // 0x006314e0: move $a2, $zero
    a3 = 2;                                                     // 0x006314e4: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006314e8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006314ec: mov.s $f12, $f20
    a0 = 0xda;                                                  // 0x006314f0: addiu $a0, $zero, 0xda
    a1 = s0;                                                    // 0x006314f4: move $a1, $s0
    a2 = 0;                                                     // 0x006314f8: move $a2, $zero
    a3 = 2;                                                     // 0x006314fc: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00631500: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00631504: mov.s $f12, $f20
    a0 = 0xe8;                                                  // 0x00631508: addiu $a0, $zero, 0xe8
    a1 = s0;                                                    // 0x0063150c: move $a1, $s0
    a2 = 0;                                                     // 0x00631510: move $a2, $zero
    a3 = 2;                                                     // 0x00631514: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00631518: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0063151c: mov.s $f12, $f20
    a0 = 0xfc;                                                  // 0x00631520: addiu $a0, $zero, 0xfc
    a1 = s0;                                                    // 0x00631524: move $a1, $s0
    a2 = 0;                                                     // 0x00631528: move $a2, $zero
    a3 = 2;                                                     // 0x0063152c: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00631530: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00631534: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00631538: move $a1, $s0
    a0 = 0x118;                                                 // 0x0063153c: addiu $a0, $zero, 0x118
    FPU_F12 = FPU_F20;                                          // 0x00631540: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00631544: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00631548: jal 0x57d7b0
    a3 = 2;                                                     // 0x0063154c: addiu $a3, $zero, 2
    goto label_0x6318cc;                                        // 0x00631550: b 0x6318cc
    /* nop */                                                   // 0x00631554: nop 
label_0x631558:
    a1 = s0;                                                    // 0x00631558: move $a1, $s0
    a2 = 0x10;                                                  // 0x0063155c: addiu $a2, $zero, 0x10
    func_0057d7b0();  // 57d7b0                                 // 0x00631560: jal 0x57d7b0
    a3 = 0;                                                     // 0x00631564: move $a3, $zero
    a0 = 0x5e;                                                  // 0x00631568: addiu $a0, $zero, 0x5e
    a1 = s0;                                                    // 0x0063156c: move $a1, $s0
    a2 = 0x10;                                                  // 0x00631570: addiu $a2, $zero, 0x10
    a3 = 0;                                                     // 0x00631574: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00631578: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0063157c: mov.s $f12, $f20
    a0 = 0x70;                                                  // 0x00631580: addiu $a0, $zero, 0x70
    a1 = s0;                                                    // 0x00631584: move $a1, $s0
    a2 = 0x10;                                                  // 0x00631588: addiu $a2, $zero, 0x10
    a3 = 0;                                                     // 0x0063158c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00631590: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00631594: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00631598: move $a1, $s0
    a0 = 0x86;                                                  // 0x0063159c: addiu $a0, $zero, 0x86
    FPU_F12 = FPU_F20;                                          // 0x006315a0: mov.s $f12, $f20
    a2 = 0x10;                                                  // 0x006315a4: addiu $a2, $zero, 0x10
    func_0057d7b0();  // 57d7b0                                 // 0x006315a8: jal 0x57d7b0
    a3 = 0;                                                     // 0x006315ac: move $a3, $zero
    goto label_0x6318cc;                                        // 0x006315b0: b 0x6318cc
    /* nop */                                                   // 0x006315b4: nop 
label_0x6315b8:
    a1 = s0;                                                    // 0x006315b8: move $a1, $s0
    a2 = 0x10;                                                  // 0x006315bc: addiu $a2, $zero, 0x10
    func_0057d7b0();  // 57d7b0                                 // 0x006315c0: jal 0x57d7b0
    a3 = 0;                                                     // 0x006315c4: move $a3, $zero
    a0 = 0x5e;                                                  // 0x006315c8: addiu $a0, $zero, 0x5e
    a1 = s0;                                                    // 0x006315cc: move $a1, $s0
    a2 = 0x10;                                                  // 0x006315d0: addiu $a2, $zero, 0x10
    a3 = 0;                                                     // 0x006315d4: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006315d8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006315dc: mov.s $f12, $f20
    a0 = 0x72;                                                  // 0x006315e0: addiu $a0, $zero, 0x72
    a1 = s0;                                                    // 0x006315e4: move $a1, $s0
    a2 = 0x10;                                                  // 0x006315e8: addiu $a2, $zero, 0x10
    a3 = 0;                                                     // 0x006315ec: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006315f0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006315f4: mov.s $f12, $f20
    a0 = 0x7c;                                                  // 0x006315f8: addiu $a0, $zero, 0x7c
    a1 = s0;                                                    // 0x006315fc: move $a1, $s0
    a2 = 0x10;                                                  // 0x00631600: addiu $a2, $zero, 0x10
    a3 = 0;                                                     // 0x00631604: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00631608: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0063160c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00631610: move $a1, $s0
    a0 = 0x86;                                                  // 0x00631614: addiu $a0, $zero, 0x86
    FPU_F12 = FPU_F20;                                          // 0x00631618: mov.s $f12, $f20
    a2 = 0x10;                                                  // 0x0063161c: addiu $a2, $zero, 0x10
    func_0057d7b0();  // 57d7b0                                 // 0x00631620: jal 0x57d7b0
    a3 = 0;                                                     // 0x00631624: move $a3, $zero
    goto label_0x6318cc;                                        // 0x00631628: b 0x6318cc
    /* nop */                                                   // 0x0063162c: nop 
label_0x631630:
    a0 = 4;                                                     // 0x00631630: addiu $a0, $zero, 4
    a2 = 0xa;                                                   // 0x00631634: addiu $a2, $zero, 0xa
    func_0057d7b0();  // 57d7b0                                 // 0x00631638: jal 0x57d7b0
    a3 = 0;                                                     // 0x0063163c: move $a3, $zero
    goto label_0x6318cc;                                        // 0x00631640: b 0x6318cc
    /* nop */                                                   // 0x00631644: nop 
label_0x631648:
    a1 = s0;                                                    // 0x00631648: move $a1, $s0
    a2 = a0;                                                    // 0x0063164c: move $a2, $a0
    func_0057d7b0();  // 57d7b0                                 // 0x00631650: jal 0x57d7b0
    a3 = 0;                                                     // 0x00631654: move $a3, $zero
    a1 = s0;                                                    // 0x00631658: move $a1, $s0
    a0 = 0x28;                                                  // 0x0063165c: addiu $a0, $zero, 0x28
    FPU_F12 = FPU_F20;                                          // 0x00631660: mov.s $f12, $f20
    a2 = 8;                                                     // 0x00631664: addiu $a2, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x00631668: jal 0x57d7b0
    a3 = 2;                                                     // 0x0063166c: addiu $a3, $zero, 2
    goto label_0x6318cc;                                        // 0x00631670: b 0x6318cc
    /* nop */                                                   // 0x00631674: nop 
label_0x631678:
    a0 = 2;                                                     // 0x00631678: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x0063167c: move $a1, $s0
    a2 = 7;                                                     // 0x00631680: addiu $a2, $zero, 7
    func_0057d7b0();  // 57d7b0                                 // 0x00631684: jal 0x57d7b0
    a3 = 0;                                                     // 0x00631688: move $a3, $zero
    a1 = s0;                                                    // 0x0063168c: move $a1, $s0
    a0 = 0x96;                                                  // 0x00631690: addiu $a0, $zero, 0x96
    FPU_F12 = FPU_F20;                                          // 0x00631694: mov.s $f12, $f20
    a2 = 0x11;                                                  // 0x00631698: addiu $a2, $zero, 0x11
    func_0057d7b0();  // 57d7b0                                 // 0x0063169c: jal 0x57d7b0
    a3 = 0;                                                     // 0x006316a0: move $a3, $zero
    goto label_0x6318cc;                                        // 0x006316a4: b 0x6318cc
    /* nop */                                                   // 0x006316a8: nop 
label_0x6316ac:
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x006316ac: lh $v1, 0x540($s0)
    if (v1 <= 0) goto label_0x6318cc;                           // 0x006316b0: blez $v1, 0x6318cc
    a0 = 0x14;                                                  // 0x006316b4: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x006316b8: move $a1, $s0
    a2 = 8;                                                     // 0x006316bc: addiu $a2, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x006316c0: jal 0x57d7b0
    a3 = 2;                                                     // 0x006316c4: addiu $a3, $zero, 2
    a1 = s0;                                                    // 0x006316c8: move $a1, $s0
    a0 = 0x22;                                                  // 0x006316cc: addiu $a0, $zero, 0x22
    FPU_F12 = FPU_F20;                                          // 0x006316d0: mov.s $f12, $f20
    a2 = 8;                                                     // 0x006316d4: addiu $a2, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x006316d8: jal 0x57d7b0
    a3 = 2;                                                     // 0x006316dc: addiu $a3, $zero, 2
    goto label_0x6318cc;                                        // 0x006316e0: b 0x6318cc
    /* nop */                                                   // 0x006316e4: nop 
label_0x6316e8:
    a0 = 0x32;                                                  // 0x006316e8: addiu $a0, $zero, 0x32
    a2 = 2;                                                     // 0x006316ec: addiu $a2, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006316f0: jal 0x57d7b0
    a3 = 0;                                                     // 0x006316f4: move $a3, $zero
    goto label_0x6318cc;                                        // 0x006316f8: b 0x6318cc
    /* nop */                                                   // 0x006316fc: nop 
label_0x631700:
    a0 = 0x20;                                                  // 0x00631700: addiu $a0, $zero, 0x20
    a2 = 8;                                                     // 0x00631704: addiu $a2, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x00631708: jal 0x57d7b0
    a3 = 2;                                                     // 0x0063170c: addiu $a3, $zero, 2
    goto label_0x6318cc;                                        // 0x00631710: b 0x6318cc
    /* nop */                                                   // 0x00631714: nop 
label_0x631718:
    a1 = s0;                                                    // 0x00631718: move $a1, $s0
    a2 = 0xe;                                                   // 0x0063171c: addiu $a2, $zero, 0xe
    func_0057d7b0();  // 57d7b0                                 // 0x00631720: jal 0x57d7b0
    a3 = 0;                                                     // 0x00631724: move $a3, $zero
    a1 = s0;                                                    // 0x00631728: move $a1, $s0
    a0 = 0x14;                                                  // 0x0063172c: addiu $a0, $zero, 0x14
    FPU_F12 = FPU_F20;                                          // 0x00631730: mov.s $f12, $f20
    a2 = 8;                                                     // 0x00631734: addiu $a2, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x00631738: jal 0x57d7b0
    a3 = 2;                                                     // 0x0063173c: addiu $a3, $zero, 2
    goto label_0x6318cc;                                        // 0x00631740: b 0x6318cc
    /* nop */                                                   // 0x00631744: nop 
label_0x631748:
    a0 = 4;                                                     // 0x00631748: addiu $a0, $zero, 4
    a2 = 2;                                                     // 0x0063174c: addiu $a2, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00631750: jal 0x57d7b0
    a3 = 0;                                                     // 0x00631754: move $a3, $zero
    goto label_0x6318cc;                                        // 0x00631758: b 0x6318cc
    /* nop */                                                   // 0x0063175c: nop 
label_0x631760:
    a0 = 0xa;                                                   // 0x00631760: addiu $a0, $zero, 0xa
label_0x631764:
    a1 = s0;                                                    // 0x00631764: move $a1, $s0
    a2 = 8;                                                     // 0x00631768: addiu $a2, $zero, 8
    a3 = 2;                                                     // 0x0063176c: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00631770: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00631774: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00631778: move $a1, $s0
    a0 = 0x38;                                                  // 0x0063177c: addiu $a0, $zero, 0x38
    FPU_F12 = FPU_F20;                                          // 0x00631780: mov.s $f12, $f20
    a2 = 8;                                                     // 0x00631784: addiu $a2, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x00631788: jal 0x57d7b0
    a3 = 2;                                                     // 0x0063178c: addiu $a3, $zero, 2
    goto label_0x6318cc;                                        // 0x00631790: b 0x6318cc
    /* nop */                                                   // 0x00631794: nop 
label_0x631798:
    a1 = s0;                                                    // 0x00631798: move $a1, $s0
    a2 = 0xc;                                                   // 0x0063179c: addiu $a2, $zero, 0xc
    func_0057d7b0();  // 57d7b0                                 // 0x006317a0: jal 0x57d7b0
    a3 = 0;                                                     // 0x006317a4: move $a3, $zero
    a0 = 0x32;                                                  // 0x006317a8: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x006317ac: move $a1, $s0
    a2 = 8;                                                     // 0x006317b0: addiu $a2, $zero, 8
    a3 = 2;                                                     // 0x006317b4: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006317b8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006317bc: mov.s $f12, $f20
    a0 = 0x4a;                                                  // 0x006317c0: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x006317c4: move $a1, $s0
    a2 = 0xc;                                                   // 0x006317c8: addiu $a2, $zero, 0xc
    a3 = 0;                                                     // 0x006317cc: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006317d0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006317d4: mov.s $f12, $f20
    a0 = 0x5a;                                                  // 0x006317d8: addiu $a0, $zero, 0x5a
    a1 = s0;                                                    // 0x006317dc: move $a1, $s0
    a2 = 8;                                                     // 0x006317e0: addiu $a2, $zero, 8
    a3 = 2;                                                     // 0x006317e4: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006317e8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006317ec: mov.s $f12, $f20
    a0 = 0x64;                                                  // 0x006317f0: addiu $a0, $zero, 0x64
    a1 = s0;                                                    // 0x006317f4: move $a1, $s0
    a2 = 0xc;                                                   // 0x006317f8: addiu $a2, $zero, 0xc
    a3 = 0;                                                     // 0x006317fc: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00631800: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00631804: mov.s $f12, $f20
    a0 = 0x78;                                                  // 0x00631808: addiu $a0, $zero, 0x78
    a1 = s0;                                                    // 0x0063180c: move $a1, $s0
    a2 = 0xc;                                                   // 0x00631810: addiu $a2, $zero, 0xc
    a3 = 0;                                                     // 0x00631814: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00631818: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0063181c: mov.s $f12, $f20
    a0 = 0x82;                                                  // 0x00631820: addiu $a0, $zero, 0x82
    a1 = s0;                                                    // 0x00631824: move $a1, $s0
    a2 = 8;                                                     // 0x00631828: addiu $a2, $zero, 8
    a3 = 2;                                                     // 0x0063182c: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00631830: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00631834: mov.s $f12, $f20
    a0 = 0xa4;                                                  // 0x00631838: addiu $a0, $zero, 0xa4
    a1 = s0;                                                    // 0x0063183c: move $a1, $s0
    a2 = 0xc;                                                   // 0x00631840: addiu $a2, $zero, 0xc
    a3 = 0;                                                     // 0x00631844: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00631848: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0063184c: mov.s $f12, $f20
    a0 = 0xaa;                                                  // 0x00631850: addiu $a0, $zero, 0xaa
    a1 = s0;                                                    // 0x00631854: move $a1, $s0
    a2 = 8;                                                     // 0x00631858: addiu $a2, $zero, 8
    a3 = 2;                                                     // 0x0063185c: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00631860: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00631864: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00631868: move $a1, $s0
    a0 = 0xb4;                                                  // 0x0063186c: addiu $a0, $zero, 0xb4
    FPU_F12 = FPU_F20;                                          // 0x00631870: mov.s $f12, $f20
    a2 = 0xc;                                                   // 0x00631874: addiu $a2, $zero, 0xc
    func_0057d7b0();  // 57d7b0                                 // 0x00631878: jal 0x57d7b0
    a3 = 0;                                                     // 0x0063187c: move $a3, $zero
    goto label_0x6318cc;                                        // 0x00631880: b 0x6318cc
    /* nop */                                                   // 0x00631884: nop 
label_0x631888:
    a0 = 0x18;                                                  // 0x00631888: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x0063188c: move $a1, $s0
    a2 = 0xc;                                                   // 0x00631890: addiu $a2, $zero, 0xc
    func_0057d7b0();  // 57d7b0                                 // 0x00631894: jal 0x57d7b0
    a3 = 0;                                                     // 0x00631898: move $a3, $zero
    a0 = 0x42;                                                  // 0x0063189c: addiu $a0, $zero, 0x42
    a1 = s0;                                                    // 0x006318a0: move $a1, $s0
    a2 = 0xc;                                                   // 0x006318a4: addiu $a2, $zero, 0xc
    a3 = 0;                                                     // 0x006318a8: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006318ac: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006318b0: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006318b4: move $a1, $s0
    a0 = 0x9e;                                                  // 0x006318b8: addiu $a0, $zero, 0x9e
    FPU_F12 = FPU_F20;                                          // 0x006318bc: mov.s $f12, $f20
    a2 = 0xe;                                                   // 0x006318c0: addiu $a2, $zero, 0xe
    func_0057d7b0();  // 57d7b0                                 // 0x006318c4: jal 0x57d7b0
    a3 = 0;                                                     // 0x006318c8: move $a3, $zero
label_0x6318cc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006318cc: ld $ra, 0x20($sp)
label_0x6318d0:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006318d0: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006318d4: lq $s0, 0x10($sp)
    return;                                                     // 0x006318d8: jr $ra
    sp = sp + 0x30;                                             // 0x006318dc: addiu $sp, $sp, 0x30
}