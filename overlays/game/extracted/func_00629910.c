void func_00629910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00629910: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00629914: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00629918: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0062991c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00629920: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00629924: lbu $v1, 8($a0)
    if (v1 != 0) goto label_0x629960;                           // 0x00629928: bnez $v1, 0x629960
    s2 = a0;                                                    // 0x0062992c: move $s2, $a0
    v1 = v1 + 1;                                                // 0x00629930: addiu $v1, $v1, 1
    a0 = 0x3c;                                                  // 0x00629934: addiu $a0, $zero, 0x3c
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x00629938: sb $v1, 8($s2)
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x0062993c: sb $zero, 1($s2)
    v1 = 0x3f00 << 16;                                          // 0x00629940: lui $v1, 0x3f00
    *(uint16_t*)((s2) + 0xc) = a0;                              // 0x00629944: sh $a0, 0xc($s2)
    a0 = *(int32_t*)((s2) + 0x1f4);                             // 0x00629948: lw $a0, 0x1f4($s2)
    a0 = *(int32_t*)((a0) + 0x18);                              // 0x0062994c: lw $a0, 0x18($a0)
    *(uint32_t*)((s2) + 0x1f8) = a0;                            // 0x00629950: sw $a0, 0x1f8($s2)
    *(uint32_t*)((s2) + 0xbc) = v1;                             // 0x00629954: sw $v1, 0xbc($s2)
    *(uint32_t*)((s2) + 0xb8) = v1;                             // 0x00629958: sw $v1, 0xb8($s2)
    *(uint32_t*)((s2) + 0xb4) = v1;                             // 0x0062995c: sw $v1, 0xb4($s2)
label_0x629960:
    v1 = *(int16_t*)((s2) + 0xc);                               // 0x00629960: lh $v1, 0xc($s2)
    if (v1 <= 0) goto label_0x629978;                           // 0x00629964: blez $v1, 0x629978
    /* nop */                                                   // 0x00629968: nop 
    v1 = v1 + -1;                                               // 0x0062996c: addiu $v1, $v1, -1
    goto label_0x629a60;                                        // 0x00629970: b 0x629a60
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x00629974: sh $v1, 0xc($s2)
label_0x629978:
    a1 = *(int32_t*)((s2) + 0x28);                              // 0x00629978: lw $a1, 0x28($s2)
    v1 = 1;                                                     // 0x0062997c: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((a1) + 8);                                 // 0x00629980: lbu $a0, 8($a1)
    if (a0 != v1) goto label_0x6299b4;                          // 0x00629984: bne $a0, $v1, 0x6299b4
    a2 = *(int32_t*)((s2) + 0x24);                              // 0x00629988: lw $a2, 0x24($s2)
    a0 = *(uint8_t*)((a1) + 9);                                 // 0x0062998c: lbu $a0, 9($a1)
    v1 = 0xb6;                                                  // 0x00629990: addiu $v1, $zero, 0xb6
    if (a0 == v1) goto label_0x6299a4;                          // 0x00629994: beq $a0, $v1, 0x6299a4
    v1 = 0x40;                                                  // 0x00629998: addiu $v1, $zero, 0x40
    if (a0 != v1) goto label_0x6299b4;                          // 0x0062999c: bne $a0, $v1, 0x6299b4
    /* nop */                                                   // 0x006299a0: nop 
label_0x6299a4:
    a0 = *(uint16_t*)((a1) + 0x212);                            // 0x006299a4: lhu $a0, 0x212($a1)
    v1 = 0x125;                                                 // 0x006299a8: addiu $v1, $zero, 0x125
    if (a0 == v1) goto label_0x6299c4;                          // 0x006299ac: beq $a0, $v1, 0x6299c4
    v1 = 1;                                                     // 0x006299b0: addiu $v1, $zero, 1
label_0x6299b4:
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x006299b4: sb $zero, 1($s2)
    v1 = -1;                                                    // 0x006299b8: addiu $v1, $zero, -1
    goto label_0x6299e0;                                        // 0x006299bc: b 0x6299e0
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x006299c0: sh $v1, 0xe($s2)
label_0x6299c4:
    *(uint8_t*)((s2) + 1) = v1;                                 // 0x006299c4: sb $v1, 1($s2)
    FPU_F2 = *(float*)((a2) + 0x200);  // Load float            // 0x006299c8: lwc1 $f2, 0x200($a2)
    FPU_F1 = *(float*)((a2) + 0x204);  // Load float            // 0x006299cc: lwc1 $f1, 0x204($a2)
    FPU_F0 = *(float*)((a2) + 0x208);  // Load float            // 0x006299d0: lwc1 $f0, 0x208($a2)
    *(float*)((s2) + 0x44) = FPU_F2;  // Store float            // 0x006299d4: swc1 $f2, 0x44($s2)
    *(float*)((s2) + 0x48) = FPU_F1;  // Store float            // 0x006299d8: swc1 $f1, 0x48($s2)
    *(float*)((s2) + 0x4c) = FPU_F0;  // Store float            // 0x006299dc: swc1 $f0, 0x4c($s2)
label_0x6299e0:
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x006299e0: lh $v1, 0xe($s2)
    if (v1 >= 0) goto label_0x629a04;                           // 0x006299e4: bgez $v1, 0x629a04
    s1 = s2 + 0x114;                                            // 0x006299e8: addiu $s1, $s2, 0x114
    func_00627920();  // 627920                                 // 0x006299ec: jal 0x627920
    a0 = s2;                                                    // 0x006299f0: move $a0, $s2
    func_00626970();  // 626970                                 // 0x006299f4: jal 0x626970
    a0 = s2;                                                    // 0x006299f8: move $a0, $s2
    goto label_0x629a64;                                        // 0x006299fc: b 0x629a64
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00629a00: ld $ra, 0x30($sp)
label_0x629a04:
    goto label_0x629a38;                                        // 0x00629a04: b 0x629a38
    s0 = 0;                                                     // 0x00629a08: move $s0, $zero
label_0x629a0c:
    v0 = s0 << 1;                                               // 0x00629a0c: sll $v0, $s0, 1
    v1 = s1 + v1;                                               // 0x00629a10: addu $v1, $s1, $v1
    v0 = s1 + v0;                                               // 0x00629a14: addu $v0, $s1, $v0
    a2 = *(int16_t*)(v0);                                       // 0x00629a18: lh $a2, 0($v0)
    a0 = s2;                                                    // 0x00629a1c: move $a0, $s2
    a1 = *(int32_t*)((v1) + 0x20);                              // 0x00629a20: lw $a1, 0x20($v1)
    func_00627430();  // 627430                                 // 0x00629a24: jal 0x627430
    a3 = 4;                                                     // 0x00629a28: addiu $a3, $zero, 4
    v1 = s2 + s0;                                               // 0x00629a2c: addu $v1, $s2, $s0
    *(uint8_t*)((v1) + 0xf4) = v0;                              // 0x00629a30: sb $v0, 0xf4($v1)
    s0 = s0 + 1;                                                // 0x00629a34: addiu $s0, $s0, 1
label_0x629a38:
    v1 = *(uint8_t*)((s2) + 0x31);                              // 0x00629a38: lbu $v1, 0x31($s2)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x00629a3c: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x629a0c;                           // 0x00629a40: bnez $v1, 0x629a0c
    v1 = s0 << 2;                                               // 0x00629a44: sll $v1, $s0, 2
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x00629a48: lh $v1, 0xe($s2)
    v1 = v1 + -2;                                               // 0x00629a4c: addiu $v1, $v1, -2
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x00629a50: sh $v1, 0xe($s2)
    v1 = *(int16_t*)((s2) + 0x10);                              // 0x00629a54: lh $v1, 0x10($s2)
    v1 = v1 + 2;                                                // 0x00629a58: addiu $v1, $v1, 2
    *(uint16_t*)((s2) + 0x10) = v1;                             // 0x00629a5c: sh $v1, 0x10($s2)
label_0x629a60:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00629a60: ld $ra, 0x30($sp)
label_0x629a64:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00629a64: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00629a68: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00629a6c: lq $s0, 0($sp)
    return;                                                     // 0x00629a70: jr $ra
    sp = sp + 0x40;                                             // 0x00629a74: addiu $sp, $sp, 0x40
}