void func_006e07a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e07a0: addiu $sp, $sp, -0x40
    at = 0x49 << 16;                                            // 0x006e07a4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e07a8: sd $ra, 0x30($sp)
    v1 = 0x400 << 16;                                           // 0x006e07ac: lui $v1, 0x400
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006e07b0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e07b4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e07b8: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006e07bc: move $s1, $a0
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006e07c0: lbu $a2, 0x12bd($at)
    a0 = 0x48 << 16;                                            // 0x006e07c4: lui $a0, 0x48
    a0 = 0x0047c8e8;  // a0 + -0x3718                           // 0x006e07c8: addiu $a0, $a0, -0x3718
    a1 = a2 << 4;                                               // 0x006e07cc: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006e07d0: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006e07d4: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x006e07d8: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x006e07dc: lw $a0, 0($a0)
    v1 = a0 & v1;                                               // 0x006e07e0: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x6e0828;                           // 0x006e07e4: beqz $v1, 0x6e0828
    s0 = s1 + 0x60;                                             // 0x006e07e8: addiu $s0, $s1, 0x60
    at = 0x3b << 16;                                            // 0x006e07ec: lui $at, 0x3b
    v1 = *(int32_t*)((s1) + 0x68);                              // 0x006e07f0: lw $v1, 0x68($s1)
    a0 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006e07f4: lbu $a0, 0x31d5($at)
    if (a0 != v1) goto label_0x6e0828;                          // 0x006e07f8: bne $a0, $v1, 0x6e0828
    v1 = a0 << 4;                                               // 0x006e07fc: sll $v1, $a0, 4
    at = 0x3b << 16;                                            // 0x006e0800: lui $at, 0x3b
    a1 = v1 + a0;                                               // 0x006e0804: addu $a1, $v1, $a0
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006e0808: sh $zero, 0x31d6($at)
    a0 = a1 << 2;                                               // 0x006e080c: sll $a0, $a1, 2
    v1 = 0x3b << 16;                                            // 0x006e0810: lui $v1, 0x3b
    a0 = a0 - a1;                                               // 0x006e0814: subu $a0, $a0, $a1
    v1 = 0x003b3200;  // v1 + 0x3200                            // 0x006e0818: addiu $v1, $v1, 0x3200
    a0 = a0 << 3;                                               // 0x006e081c: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x006e0820: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = 0;                                        // 0x006e0824: sb $zero, 0($v1)
label_0x6e0828:
    a1 = *(int8_t*)((s1) + 4);                                  // 0x006e0828: lb $a1, 4($s1)
    a0 = 2;                                                     // 0x006e082c: addiu $a0, $zero, 2
    if (a1 == a0) goto label_0x6e0934;                          // 0x006e0830: beq $a1, $a0, 0x6e0934
    v1 = 1;                                                     // 0x006e0834: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6e090c;                          // 0x006e0838: beq $a1, $v1, 0x6e090c
    /* nop */                                                   // 0x006e083c: nop 
    if (a1 == 0) goto label_0x6e0850;                           // 0x006e0840: beqz $a1, 0x6e0850
    /* nop */                                                   // 0x006e0844: nop 
    goto label_0x6e09b8;                                        // 0x006e0848: b 0x6e09b8
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e084c: ld $ra, 0x30($sp)
label_0x6e0850:
    *(uint8_t*)((s1) + 3) = a0;                                 // 0x006e0850: sb $a0, 3($s1)
    a1 = 0x6e << 16;                                            // 0x006e0854: lui $a1, 0x6e
    v0 = *(int8_t*)((s1) + 4);                                  // 0x006e0858: lb $v0, 4($s1)
    a0 = s1;                                                    // 0x006e085c: move $a0, $s1
    a1 = 0x006e50e0;  // a1 + 0x50e0                            // 0x006e0860: addiu $a1, $a1, 0x50e0
    v0 = v0 + 1;                                                // 0x006e0864: addiu $v0, $v0, 1
    func_00545910();  // 545910                                 // 0x006e0868: jal 0x545910
    *(uint8_t*)((s1) + 4) = v0;                                 // 0x006e086c: sb $v0, 4($s1)
    if (v0 == 0) goto label_0x6e0894;                           // 0x006e0870: beqz $v0, 0x6e0894
    s2 = v0;                                                    // 0x006e0874: move $s2, $v0
    func_00550790();  // 550790                                 // 0x006e0878: jal 0x550790
    a0 = 7;                                                     // 0x006e087c: addiu $a0, $zero, 7
    *(uint8_t*)((s2) + 6) = v0;                                 // 0x006e0880: sb $v0, 6($s2)
    *(uint32_t*)((s0) + 0x18) = s2;                             // 0x006e0884: sw $s2, 0x18($s0)
    v0 = *(uint8_t*)((s0) + 0x28);                              // 0x006e0888: lbu $v0, 0x28($s0)
    v0 = v0 + 1;                                                // 0x006e088c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0x28) = v0;                              // 0x006e0890: sb $v0, 0x28($s0)
label_0x6e0894:
    v1 = *(int32_t*)((s1) + 0x68);                              // 0x006e0894: lw $v1, 0x68($s1)
    v0 = 0xff;                                                  // 0x006e0898: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x6e08b0;                          // 0x006e089c: beq $v1, $v0, 0x6e08b0
    /* nop */                                                   // 0x006e08a0: nop 
    a0 = v1 & 0xff;                                             // 0x006e08a4: andi $a0, $v1, 0xff
    func_005952d0();  // 5952d0                                 // 0x006e08a8: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x006e08ac: ori $a1, $zero, 0xffff
label_0x6e08b0:
    at = 0x49 << 16;                                            // 0x006e08b0: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e08b4: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e08b8: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e08bc: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x006e08c0: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x006e08c4: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e08c8: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e08cc: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e08d0: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e08d4: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x006e08d8: lui $at, 0x49
    a0 = 0x48 << 16;                                            // 0x006e08dc: lui $a0, 0x48
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006e08e0: lbu $a2, 0x12bd($at)
    a0 = 0x0047c804;  // a0 + -0x37fc                           // 0x006e08e4: addiu $a0, $a0, -0x37fc
    a3 = 2;                                                     // 0x006e08e8: addiu $a3, $zero, 2
    v1 = 0x3c;                                                  // 0x006e08ec: addiu $v1, $zero, 0x3c
    a1 = a2 << 4;                                               // 0x006e08f0: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006e08f4: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006e08f8: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x006e08fc: addu $a0, $a0, $a1
    *(uint8_t*)(a0) = a3;                                       // 0x006e0900: sb $a3, 0($a0)
    goto label_0x6e09b4;                                        // 0x006e0904: b 0x6e09b4
    *(uint8_t*)((s0) + 0x28) = v1;                              // 0x006e0908: sb $v1, 0x28($s0)
label_0x6e090c:
    v1 = *(uint8_t*)((s0) + 0x28);                              // 0x006e090c: lbu $v1, 0x28($s0)
    v1 = v1 + -1;                                               // 0x006e0910: addiu $v1, $v1, -1
    *(uint8_t*)((s0) + 0x28) = v1;                              // 0x006e0914: sb $v1, 0x28($s0)
    v1 = v1 & 0xff;                                             // 0x006e0918: andi $v1, $v1, 0xff
    if (v1 != 0) goto label_0x6e09b4;                           // 0x006e091c: bnez $v1, 0x6e09b4
    /* nop */                                                   // 0x006e0920: nop 
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006e0924: lb $v1, 4($s1)
    v1 = v1 + 1;                                                // 0x006e0928: addiu $v1, $v1, 1
    goto label_0x6e09b4;                                        // 0x006e092c: b 0x6e09b4
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e0930: sb $v1, 4($s1)
label_0x6e0934:
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006e0934: lw $a0, 0x60($s1)
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x006e0938: lbu $a2, 0x100($s1)
    func_00543620();  // 543620                                 // 0x006e093c: jal 0x543620
    a1 = 1;                                                     // 0x006e0940: addiu $a1, $zero, 1
    at = 0x3b << 16;                                            // 0x006e0944: lui $at, 0x3b
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x006e0948: lw $v0, 0x68($s1)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006e094c: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6e0984;                          // 0x006e0950: bne $v1, $v0, 0x6e0984
    /* nop */                                                   // 0x006e0954: nop 
    v0 = v1 << 4;                                               // 0x006e0958: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006e095c: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006e0960: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006e0964: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006e0968: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006e096c: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006e0970: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006e0974: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006e0978: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006e097c: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006e0980: sb $zero, 0($v0)
label_0x6e0984:
    at = 0x49 << 16;                                            // 0x006e0984: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e0988: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e098c: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e0990: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006e0994: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006e0998: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e099c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e09a0: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e09a4: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e09a8: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x006e09ac: jal 0x58e1a0
    a0 = s1;                                                    // 0x006e09b0: move $a0, $s1
label_0x6e09b4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e09b4: ld $ra, 0x30($sp)
label_0x6e09b8:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006e09b8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e09bc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e09c0: lq $s0, 0($sp)
    return;                                                     // 0x006e09c4: jr $ra
    sp = sp + 0x40;                                             // 0x006e09c8: addiu $sp, $sp, 0x40
}