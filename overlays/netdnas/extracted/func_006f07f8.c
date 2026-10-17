void func_006f07f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006f07f8: addiu $sp, $sp, -0x70
    v0 = 0x1110;                                                // 0x006f07fc: addiu $v0, $zero, 0x1110
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006f0800: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006f0804: sd $ra, 0x60($sp)
    s3 = a0;                                                    // 0x006f0808: move $s3, $a0
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006f080c: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006f0810: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f0814: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f0818: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006f081c: sd $s0, 0($sp)
    v1 = *(int32_t*)((s3) + 0x3c);                              // 0x006f0820: lw $v1, 0x3c($s3)
    a0 = *(int32_t*)((s3) + 0x30);                              // 0x006f0824: lw $a0, 0x30($s3)
    if (a0 != v0) goto label_0x6f0a24;                          // 0x006f0828: bne $a0, $v0, 0x6f0a24
    s4 = *(int32_t*)((v1) + 4);                                 // 0x006f082c: lw $s4, 4($v1)
    a0 = *(int32_t*)((s3) + 0xb0);                              // 0x006f0830: lw $a0, 0xb0($s3)
    if (a0 == 0) { a0 = s3; goto label_0x6f085c; }              // 0x006f0834: beqzl $a0, 0x6f085c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0838: move $a0, $s3
    v1 = *(int32_t*)(a0);                                       // 0x006f083c: lw $v1, 0($a0)
    v0 = *(int32_t*)(s3);                                       // 0x006f0840: lw $v0, 0($s3)
    if (v1 != v0) { a0 = s3; goto label_0x6f085c; }             // 0x006f0844: bnel $v1, $v0, 0x6f085c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0848: move $a0, $s3
    v0 = *(int32_t*)((a0) + 0x8c);                              // 0x006f084c: lw $v0, 0x8c($a0)
    if (v0 == 0) { s0 = *(int32_t*)((s3) + 0x54); goto label_0x6f0870; }  // 0x006f0850: beqzl $v0, 0x6f0870
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0854: lw $s0, 0x54($s3)
    a0 = s3;                                                    // 0x006f0858: move $a0, $s3
label_0x6f085c:
    func_006f7c00();  // 6f7c00                                 // 0x006f085c: jal 0x6f7c00
    a1 = 0;                                                     // 0x006f0860: move $a1, $zero
    if (v0 == 0) goto label_0x6f0a38;                           // 0x006f0864: beqz $v0, 0x6f0a38
    v0 = -1;                                                    // 0x006f0868: addiu $v0, $zero, -1
    s0 = *(int32_t*)((s3) + 0x54);                              // 0x006f086c: lw $s0, 0x54($s3)
label_0x6f0870:
    func_006e0918();  // 6e0918                                 // 0x006f0870: jal 0x6e0918
    s5 = s4 + 4;                                                // 0x006f0874: addiu $s5, $s4, 4
    s2 = s0 + 0x64;                                             // 0x006f0878: addiu $s2, $s0, 0x64
    s1 = v0;                                                    // 0x006f087c: move $s1, $v0
    a2 = s2;                                                    // 0x006f0880: move $a2, $s2
    a0 = s1;                                                    // 0x006f0884: move $a0, $s1
    a1 = 3;                                                     // 0x006f0888: addiu $a1, $zero, 3
    func_006e0b38();  // 6e0b38                                 // 0x006f088c: jal 0x6e0b38
    a3 = 8;                                                     // 0x006f0890: addiu $a3, $zero, 8
    v1 = *(uint8_t*)((s2) + 4);                                 // 0x006f0894: lbu $v1, 4($s2)
    *(uint8_t*)((s0) + 0x64) = v1;                              // 0x006f0898: sb $v1, 0x64($s0)
    a0 = *(uint8_t*)((s2) + 5);                                 // 0x006f089c: lbu $a0, 5($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x006f08a0: lbu $v1, 6($s2)
    v0 = *(uint8_t*)((s2) + 7);                                 // 0x006f08a4: lbu $v0, 7($s2)
    *(uint8_t*)((s2) + 1) = a0;                                 // 0x006f08a8: sb $a0, 1($s2)
    *(uint8_t*)((s2) + 3) = v0;                                 // 0x006f08ac: sb $v0, 3($s2)
    func_006e0778();  // 6e0778                                 // 0x006f08b0: jal 0x6e0778
    *(uint8_t*)((s2) + 2) = v1;                                 // 0x006f08b4: sb $v1, 2($s2)
    s2 = s0 + 0x68;                                             // 0x006f08b8: addiu $s2, $s0, 0x68
    a1 = s2;                                                    // 0x006f08bc: move $a1, $s2
    a0 = v0;                                                    // 0x006f08c0: move $a0, $v0
    a2 = 0x1c;                                                  // 0x006f08c4: addiu $a2, $zero, 0x1c
    func_006e0558();  // 6e0558                                 // 0x006f08c8: jal 0x6e0558
    s2 = s4 + 0x26;                                             // 0x006f08cc: addiu $s2, $s4, 0x26
    func_006e0978();  // 6e0978                                 // 0x006f08d0: jal 0x6e0978
    a0 = s1;                                                    // 0x006f08d4: move $a0, $s1
    v0 = *(int32_t*)(s3);                                       // 0x006f08d8: lw $v0, 0($s3)
    v0 = v0 >> 8;                                               // 0x006f08dc: sra $v0, $v0, 8
    *(uint8_t*)((s4) + 4) = v0;                                 // 0x006f08e0: sb $v0, 4($s4)
    v1 = *(uint8_t*)(s3);                                       // 0x006f08e4: lbu $v1, 0($s3)
    *(uint8_t*)((s4) + 5) = v1;                                 // 0x006f08e8: sb $v1, 5($s4)
    v0 = *(int32_t*)(s3);                                       // 0x006f08ec: lw $v0, 0($s3)
    v1 = *(int32_t*)((s3) + 0x54);                              // 0x006f08f0: lw $v1, 0x54($s3)
    *(uint32_t*)((s3) + 0x10c) = v0;                            // 0x006f08f4: sw $v0, 0x10c($s3)
    /* ldl $v0, 0x6b($v1) */                                    // 0x006f08f8: ldl $v0, 0x6b($v1)
    /* ldr $v0, 0x64($v1) */                                    // 0x006f08fc: ldr $v0, 0x64($v1)
    /* ldl $a0, 0x73($v1) */                                    // 0x006f0900: ldl $a0, 0x73($v1)
    /* ldr $a0, 0x6c($v1) */                                    // 0x006f0904: ldr $a0, 0x6c($v1)
    /* ldl $a1, 0x7b($v1) */                                    // 0x006f0908: ldl $a1, 0x7b($v1)
    /* ldr $a1, 0x74($v1) */                                    // 0x006f090c: ldr $a1, 0x74($v1)
    /* ldl $a2, 0x83($v1) */                                    // 0x006f0910: ldl $a2, 0x83($v1)
    /* ldr $a2, 0x7c($v1) */                                    // 0x006f0914: ldr $a2, 0x7c($v1)
    /* sdl $v0, 0xd($s4) */                                     // 0x006f0918: sdl $v0, 0xd($s4)
    /* sdr $v0, 6($s4) */                                       // 0x006f091c: sdr $v0, 6($s4)
    /* sdl $a0, 0x15($s4) */                                    // 0x006f0920: sdl $a0, 0x15($s4)
    /* sdr $a0, 0xe($s4) */                                     // 0x006f0924: sdr $a0, 0xe($s4)
    /* sdl $a1, 0x1d($s4) */                                    // 0x006f0928: sdl $a1, 0x1d($s4)
    /* sdr $a1, 0x16($s4) */                                    // 0x006f092c: sdr $a1, 0x16($s4)
    /* sdl $a2, 0x25($s4) */                                    // 0x006f0930: sdl $a2, 0x25($s4)
    /* sdr $a2, 0x1e($s4) */                                    // 0x006f0934: sdr $a2, 0x1e($s4)
    v0 = *(int32_t*)((s3) + 0x28);                              // 0x006f0938: lw $v0, 0x28($s3)
    if (v0 != 0) goto label_0x6f094c;                           // 0x006f093c: bnez $v0, 0x6f094c
    s0 = 0;                                                     // 0x006f0940: move $s0, $zero
    v0 = *(int32_t*)((s3) + 0xb0);                              // 0x006f0944: lw $v0, 0xb0($s3)
    s0 = *(int32_t*)((v0) + 0x44);                              // 0x006f0948: lw $s0, 0x44($v0)
label_0x6f094c:
    *(uint8_t*)(s2) = s0;                                       // 0x006f094c: sb $s0, 0($s2)
    if (s0 == 0) goto label_0x6f0970;                           // 0x006f0950: beqz $s0, 0x6f0970
    s2 = s2 + 1;                                                // 0x006f0954: addiu $s2, $s2, 1
    a1 = *(int32_t*)((s3) + 0xb0);                              // 0x006f0958: lw $a1, 0xb0($s3)
    a0 = s2;                                                    // 0x006f095c: move $a0, $s2
    a2 = s0;                                                    // 0x006f0960: move $a2, $s0
    s2 = s2 + s0;                                               // 0x006f0964: addu $s2, $s2, $s0
    func_00107ab8();  // 107ab8                                 // 0x006f0968: jal 0x107ab8
    a1 = a1 + 0x48;                                             // 0x006f096c: addiu $a1, $a1, 0x48
label_0x6f0970:
    a0 = s3;                                                    // 0x006f0970: move $a0, $s3
    func_006ed860();  // 6ed860                                 // 0x006f0974: jal 0x6ed860
    s1 = s2 + 2;                                                // 0x006f0978: addiu $s1, $s2, 2
    a1 = v0;                                                    // 0x006f097c: move $a1, $v0
    a0 = s3;                                                    // 0x006f0980: move $a0, $s3
    func_006ed8c8();  // 6ed8c8                                 // 0x006f0984: jal 0x6ed8c8
    a2 = s1;                                                    // 0x006f0988: move $a2, $s1
    s0 = v0;                                                    // 0x006f098c: move $s0, $v0
    if (s0 != 0) goto label_0x6f09b8;                           // 0x006f0990: bnez $s0, 0x6f09b8
    v0 = s0 >> 8;                                               // 0x006f0994: sra $v0, $s0, 8
    a0 = 0x14;                                                  // 0x006f0998: addiu $a0, $zero, 0x14
    a1 = 0x83;                                                  // 0x006f099c: addiu $a1, $zero, 0x83
    a2 = 0xb5;                                                  // 0x006f09a0: addiu $a2, $zero, 0xb5
    a3 = 0;                                                     // 0x006f09a4: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f09a8: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f09ac: move $t0, $zero
    goto label_0x6f0a38;                                        // 0x006f09b0: b 0x6f0a38
    v0 = -1;                                                    // 0x006f09b4: addiu $v0, $zero, -1
label_0x6f09b8:
    *(uint8_t*)((s2) + 1) = s0;                                 // 0x006f09b8: sb $s0, 1($s2)
    *(uint8_t*)(s2) = v0;                                       // 0x006f09bc: sb $v0, 0($s2)
    v1 = 1;                                                     // 0x006f09c0: addiu $v1, $zero, 1
    s2 = s1 + s0;                                               // 0x006f09c4: addu $s2, $s1, $s0
    a2 = 0x1111;                                                // 0x006f09c8: addiu $a2, $zero, 0x1111
    *(uint8_t*)(s2) = v1;                                       // 0x006f09cc: sb $v1, 0($s2)
    s2 = s2 + 1;                                                // 0x006f09d0: addiu $s2, $s2, 1
    *(uint8_t*)(s2) = 0;                                        // 0x006f09d4: sb $zero, 0($s2)
    s2 = s2 + 1;                                                // 0x006f09d8: addiu $s2, $s2, 1
    *(uint8_t*)(s4) = v1;                                       // 0x006f09dc: sb $v1, 0($s4)
    v0 = s2 - s5;                                               // 0x006f09e0: subu $v0, $s2, $s5
    a1 = s2 - s4;                                               // 0x006f09e4: subu $a1, $s2, $s4
    v1 = (unsigned)v0 >> 0x10;  // 64-bit                       // 0x006f09e8: dsrl $v1, $v0, 0x10
    a0 = (unsigned)v0 >> 8;  // 64-bit                          // 0x006f09ec: dsrl $a0, $v0, 8
    v1 = v1 & 0xff;                                             // 0x006f09f0: andi $v1, $v1, 0xff
    a0 = a0 & 0xff;                                             // 0x006f09f4: andi $a0, $a0, 0xff
    v1 = v1 & 0xff;                                             // 0x006f09f8: andi $v1, $v1, 0xff
    v0 = v0 & 0xff;                                             // 0x006f09fc: andi $v0, $v0, 0xff
    *(uint8_t*)((s4) + 1) = v1;                                 // 0x006f0a00: sb $v1, 1($s4)
    s5 = s4 + 1;                                                // 0x006f0a04: addiu $s5, $s4, 1
    a0 = a0 & 0xff;                                             // 0x006f0a08: andi $a0, $a0, 0xff
    v0 = v0 & 0xff;                                             // 0x006f0a0c: andi $v0, $v0, 0xff
    *(uint8_t*)((s5) + 2) = v0;                                 // 0x006f0a10: sb $v0, 2($s5)
    *(uint8_t*)((s5) + 1) = a0;                                 // 0x006f0a14: sb $a0, 1($s5)
    *(uint32_t*)((s3) + 0x30) = a2;                             // 0x006f0a18: sw $a2, 0x30($s3)
    *(uint32_t*)((s3) + 0x40) = a1;                             // 0x006f0a1c: sw $a1, 0x40($s3)
    *(uint32_t*)((s3) + 0x44) = 0;                              // 0x006f0a20: sw $zero, 0x44($s3)
label_0x6f0a24:
    a0 = s3;                                                    // 0x006f0a24: move $a0, $s3
    func_006f3dd8();  // 6f3dd8                                 // 0x006f0a28: jal 0x6f3dd8
    a1 = 0x16;                                                  // 0x006f0a2c: addiu $a1, $zero, 0x16
    goto label_0x6f0a3c;                                        // 0x006f0a30: b 0x6f0a3c
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006f0a34: ld $ra, 0x60($sp)
label_0x6f0a38:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006f0a38: ld $ra, 0x60($sp)
label_0x6f0a3c:
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006f0a3c: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006f0a40: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006f0a44: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f0a48: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f0a4c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f0a50: ld $s0, 0($sp)
    return;                                                     // 0x006f0a54: jr $ra
    sp = sp + 0x70;                                             // 0x006f0a58: addiu $sp, $sp, 0x70
}