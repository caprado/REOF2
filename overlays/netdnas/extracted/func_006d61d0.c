void func_006d61d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x006d61d0: addiu $sp, $sp, -0xd0
    t9 = a0 + 0x54;                                             // 0x006d61d4: addiu $t9, $a0, 0x54
    *(uint64_t*)((sp) + 0xc0) = ra;                             // 0x006d61d8: sd $ra, 0xc0($sp)
    a0 = a0 + 0x14;                                             // 0x006d61dc: addiu $a0, $a0, 0x14
    v0 = 0x74 << 16;                                            // 0x006d61e0: lui $v0, 0x74
    t1 = a1;                                                    // 0x006d61e4: move $t1, $a1
    t5 = *(int32_t*)((a0) + 0x3c);                              // 0x006d61e8: lw $t5, 0x3c($a0)
    t2 = 0x00742090;  // v0 + 0x2090                            // 0x006d61ec: addiu $t2, $v0, 0x2090
    a3 = a0;                                                    // 0x006d61f0: move $a3, $a0
    t7 = 0;                                                     // 0x006d61f4: move $t7, $zero
    a2 = sp;                                                    // 0x006d61f8: move $a2, $sp
    t0 = t9;                                                    // 0x006d61fc: move $t0, $t9
label_0x6d6200:
    v0 = t1 + t7;                                               // 0x006d6200: addu $v0, $t1, $t7
    a1 = *(int32_t*)(t0);                                       // 0x006d6204: lw $a1, 0($t0)
    t3 = *(uint8_t*)(v0);                                       // 0x006d6208: lbu $t3, 0($v0)
    t7 = t7 + 1;                                                // 0x006d620c: addiu $t7, $t7, 1
    a0 = *(int32_t*)(a3);                                       // 0x006d6210: lw $a0, 0($a3)
    t0 = t0 + 4;                                                // 0x006d6214: addiu $t0, $t0, 4
    v0 = t3 ^ t5;                                               // 0x006d6218: xor $v0, $t3, $t5
    *(uint32_t*)(a2) = a1;                                      // 0x006d621c: sw $a1, 0($a2)
    v1 = t3 ^ a1;                                               // 0x006d6220: xor $v1, $t3, $a1
    v0 = v0 << 2;                                               // 0x006d6224: sll $v0, $v0, 2
    *(uint32_t*)((a2) + 0x80) = v1;                             // 0x006d6228: sw $v1, 0x80($a2)
    v0 = v0 + t2;                                               // 0x006d622c: addu $v0, $v0, $t2
    v1 = *(int32_t*)(v0);                                       // 0x006d6230: lw $v1, 0($v0)
    a1 = (t7 < 0x10) ? 1 : 0;                                   // 0x006d6234: slti $a1, $t7, 0x10
    *(uint32_t*)((a2) + 0x40) = t3;                             // 0x006d6238: sw $t3, 0x40($a2)
    a0 = a0 ^ v1;                                               // 0x006d623c: xor $a0, $a0, $v1
    a2 = a2 + 4;                                                // 0x006d6240: addiu $a2, $a2, 4
    *(uint32_t*)(a3) = a0;                                      // 0x006d6244: sw $a0, 0($a3)
    t5 = a0;                                                    // 0x006d6248: move $t5, $a0
    if (a1 != 0) goto label_0x6d6200;                           // 0x006d624c: bnez $a1, 0x6d6200
    a3 = a3 + 4;                                                // 0x006d6250: addiu $a3, $a3, 4
    v0 = 0x74 << 16;                                            // 0x006d6254: lui $v0, 0x74
    t3 = 0;                                                     // 0x006d6258: move $t3, $zero
    t6 = 0x00742090;  // v0 + 0x2090                            // 0x006d625c: addiu $t6, $v0, 0x2090
    t7 = 0;                                                     // 0x006d6260: move $t7, $zero
    /* nop */                                                   // 0x006d6264: nop 
label_0x6d6268:
    t8 = t7 + 1;                                                // 0x006d6268: addiu $t8, $t7, 1
    t4 = sp + 0x1c;                                             // 0x006d626c: addiu $t4, $sp, 0x1c
    t5 = 0x28;                                                  // 0x006d6270: addiu $t5, $zero, 0x28
    /* nop */                                                   // 0x006d6274: nop 
label_0x6d6278:
    v0 = t3 << 2;                                               // 0x006d6278: sll $v0, $t3, 2
    a0 = *(int32_t*)((t4) + -0x1c);                             // 0x006d627c: lw $a0, -0x1c($t4)
    v0 = v0 + t6;                                               // 0x006d6280: addu $v0, $v0, $t6
    a1 = *(int32_t*)((t4) + -0x18);                             // 0x006d6284: lw $a1, -0x18($t4)
    v1 = *(int32_t*)(v0);                                       // 0x006d6288: lw $v1, 0($v0)
    t5 = t5 + -8;                                               // 0x006d628c: addiu $t5, $t5, -8
    a2 = *(int32_t*)((t4) + -0x14);                             // 0x006d6290: lw $a2, -0x14($t4)
    a0 = a0 ^ v1;                                               // 0x006d6294: xor $a0, $a0, $v1
    a3 = *(int32_t*)((t4) + -0x10);                             // 0x006d6298: lw $a3, -0x10($t4)
    v0 = a0 << 2;                                               // 0x006d629c: sll $v0, $a0, 2
    t0 = *(int32_t*)((t4) + -0xc);                              // 0x006d62a0: lw $t0, -0xc($t4)
    v0 = v0 + t6;                                               // 0x006d62a4: addu $v0, $v0, $t6
    t1 = *(int32_t*)((t4) + -8);                                // 0x006d62a8: lw $t1, -8($t4)
    v1 = *(int32_t*)(v0);                                       // 0x006d62ac: lw $v1, 0($v0)
    *(uint32_t*)((t4) + -0x1c) = a0;                            // 0x006d62b0: sw $a0, -0x1c($t4)
    a1 = a1 ^ v1;                                               // 0x006d62b4: xor $a1, $a1, $v1
    t2 = *(int32_t*)((t4) + -4);                                // 0x006d62b8: lw $t2, -4($t4)
    *(uint32_t*)((t4) + -0x18) = a1;                            // 0x006d62bc: sw $a1, -0x18($t4)
    v1 = a1 << 2;                                               // 0x006d62c0: sll $v1, $a1, 2
    v1 = v1 + t6;                                               // 0x006d62c4: addu $v1, $v1, $t6
    t3 = *(int32_t*)(t4);                                       // 0x006d62c8: lw $t3, 0($t4)
    v0 = *(int32_t*)(v1);                                       // 0x006d62cc: lw $v0, 0($v1)
    a2 = a2 ^ v0;                                               // 0x006d62d0: xor $a2, $a2, $v0
    *(uint32_t*)((t4) + -0x14) = a2;                            // 0x006d62d4: sw $a2, -0x14($t4)
    v1 = a2 << 2;                                               // 0x006d62d8: sll $v1, $a2, 2
    v1 = v1 + t6;                                               // 0x006d62dc: addu $v1, $v1, $t6
    v0 = *(int32_t*)(v1);                                       // 0x006d62e0: lw $v0, 0($v1)
    a3 = a3 ^ v0;                                               // 0x006d62e4: xor $a3, $a3, $v0
    *(uint32_t*)((t4) + -0x10) = a3;                            // 0x006d62e8: sw $a3, -0x10($t4)
    v1 = a3 << 2;                                               // 0x006d62ec: sll $v1, $a3, 2
    v1 = v1 + t6;                                               // 0x006d62f0: addu $v1, $v1, $t6
    v0 = *(int32_t*)(v1);                                       // 0x006d62f4: lw $v0, 0($v1)
    t0 = t0 ^ v0;                                               // 0x006d62f8: xor $t0, $t0, $v0
    *(uint32_t*)((t4) + -0xc) = t0;                             // 0x006d62fc: sw $t0, -0xc($t4)
    v1 = t0 << 2;                                               // 0x006d6300: sll $v1, $t0, 2
    v1 = v1 + t6;                                               // 0x006d6304: addu $v1, $v1, $t6
    v0 = *(int32_t*)(v1);                                       // 0x006d6308: lw $v0, 0($v1)
    t1 = t1 ^ v0;                                               // 0x006d630c: xor $t1, $t1, $v0
    *(uint32_t*)((t4) + -8) = t1;                               // 0x006d6310: sw $t1, -8($t4)
    v1 = t1 << 2;                                               // 0x006d6314: sll $v1, $t1, 2
    v1 = v1 + t6;                                               // 0x006d6318: addu $v1, $v1, $t6
    v0 = *(int32_t*)(v1);                                       // 0x006d631c: lw $v0, 0($v1)
    t2 = t2 ^ v0;                                               // 0x006d6320: xor $t2, $t2, $v0
    *(uint32_t*)((t4) + -4) = t2;                               // 0x006d6324: sw $t2, -4($t4)
    v1 = t2 << 2;                                               // 0x006d6328: sll $v1, $t2, 2
    v1 = v1 + t6;                                               // 0x006d632c: addu $v1, $v1, $t6
    v0 = *(int32_t*)(v1);                                       // 0x006d6330: lw $v0, 0($v1)
    t3 = t3 ^ v0;                                               // 0x006d6334: xor $t3, $t3, $v0
    *(uint32_t*)(t4) = t3;                                      // 0x006d6338: sw $t3, 0($t4)
    if (t5 >= 0) goto label_0x6d6278;                           // 0x006d633c: bgez $t5, 0x6d6278
    t4 = t4 + 0x20;                                             // 0x006d6340: addiu $t4, $t4, 0x20
    v1 = t3 + t7;                                               // 0x006d6344: addu $v1, $t3, $t7
    t7 = t8;                                                    // 0x006d6348: move $t7, $t8
    v0 = (t7 < 0x12) ? 1 : 0;                                   // 0x006d634c: slti $v0, $t7, 0x12
    if (v0 != 0) goto label_0x6d6268;                           // 0x006d6350: bnez $v0, 0x6d6268
    t3 = v1 & 0xff;                                             // 0x006d6354: andi $t3, $v1, 0xff
    /* ldl $v0, 7($sp) */                                       // 0x006d6358: ldl $v0, 7($sp)
    /* ldr $v0, 0($sp) */                                       // 0x006d635c: ldr $v0, 0($sp)
    /* ldl $v1, 0xf($sp) */                                     // 0x006d6360: ldl $v1, 0xf($sp)
    /* ldr $v1, 8($sp) */                                       // 0x006d6364: ldr $v1, 8($sp)
    /* ldl $a3, 0x17($sp) */                                    // 0x006d6368: ldl $a3, 0x17($sp)
    /* ldr $a3, 0x10($sp) */                                    // 0x006d636c: ldr $a3, 0x10($sp)
    /* ldl $t0, 0x1f($sp) */                                    // 0x006d6370: ldl $t0, 0x1f($sp)
    /* ldr $t0, 0x18($sp) */                                    // 0x006d6374: ldr $t0, 0x18($sp)
    /* sdl $v0, 7($t9) */                                       // 0x006d6378: sdl $v0, 7($t9)
    /* sdr $v0, 0($t9) */                                       // 0x006d637c: sdr $v0, 0($t9)
    /* sdl $v1, 0xf($t9) */                                     // 0x006d6380: sdl $v1, 0xf($t9)
    /* sdr $v1, 8($t9) */                                       // 0x006d6384: sdr $v1, 8($t9)
    /* sdl $a3, 0x17($t9) */                                    // 0x006d6388: sdl $a3, 0x17($t9)
    /* sdr $a3, 0x10($t9) */                                    // 0x006d638c: sdr $a3, 0x10($t9)
    /* sdl $t0, 0x1f($t9) */                                    // 0x006d6390: sdl $t0, 0x1f($t9)
    /* sdr $t0, 0x18($t9) */                                    // 0x006d6394: sdr $t0, 0x18($t9)
    /* ldl $v0, 0x27($sp) */                                    // 0x006d6398: ldl $v0, 0x27($sp)
    /* ldr $v0, 0x20($sp) */                                    // 0x006d639c: ldr $v0, 0x20($sp)
    /* ldl $v1, 0x2f($sp) */                                    // 0x006d63a0: ldl $v1, 0x2f($sp)
    /* ldr $v1, 0x28($sp) */                                    // 0x006d63a4: ldr $v1, 0x28($sp)
    /* ldl $a3, 0x37($sp) */                                    // 0x006d63a8: ldl $a3, 0x37($sp)
    /* ldr $a3, 0x30($sp) */                                    // 0x006d63ac: ldr $a3, 0x30($sp)
    /* ldl $t0, 0x3f($sp) */                                    // 0x006d63b0: ldl $t0, 0x3f($sp)
    /* ldr $t0, 0x38($sp) */                                    // 0x006d63b4: ldr $t0, 0x38($sp)
    /* sdl $v0, 0x27($t9) */                                    // 0x006d63b8: sdl $v0, 0x27($t9)
    /* sdr $v0, 0x20($t9) */                                    // 0x006d63bc: sdr $v0, 0x20($t9)
    /* sdl $v1, 0x2f($t9) */                                    // 0x006d63c0: sdl $v1, 0x2f($t9)
    /* sdr $v1, 0x28($t9) */                                    // 0x006d63c4: sdr $v1, 0x28($t9)
    /* sdl $a3, 0x37($t9) */                                    // 0x006d63c8: sdl $a3, 0x37($t9)
    /* sdr $a3, 0x30($t9) */                                    // 0x006d63cc: sdr $a3, 0x30($t9)
    /* sdl $t0, 0x3f($t9) */                                    // 0x006d63d0: sdl $t0, 0x3f($t9)
    a0 = sp;                                                    // 0x006d63d4: move $a0, $sp
    a1 = 0;                                                     // 0x006d63d8: move $a1, $zero
    a2 = 0xc0;                                                  // 0x006d63dc: addiu $a2, $zero, 0xc0
    func_00107c70();  // 107c70                                 // 0x006d63e0: jal 0x107c70
    /* sdr $t0, 0x38($t9) */                                    // 0x006d63e4: sdr $t0, 0x38($t9)
    ra = *(int64_t*)((sp) + 0xc0);                              // 0x006d63e8: ld $ra, 0xc0($sp)
    return;                                                     // 0x006d63ec: jr $ra
    sp = sp + 0xd0;                                             // 0x006d63f0: addiu $sp, $sp, 0xd0
}