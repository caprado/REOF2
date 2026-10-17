void func_0069d7c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0069d7c0: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x0069d7c4: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0069d7c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0069d7cc: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x0069d7d0: lhu $a1, 0x546($a0)
    a1 = a1 | 4;                                                // 0x0069d7d4: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0069d7d8: sh $a1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0069d7dc: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x69d960;                          // 0x0069d7e0: beq $a1, $v1, 0x69d960
    s0 = a0;                                                    // 0x0069d7e4: move $s0, $a0
    v1 = 2;                                                     // 0x0069d7e8: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x69d8d0;                          // 0x0069d7ec: beq $a1, $v1, 0x69d8d0
    v1 = 1;                                                     // 0x0069d7f0: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x69d86c;                          // 0x0069d7f4: beq $a1, $v1, 0x69d86c
    /* nop */                                                   // 0x0069d7f8: nop 
    if (a1 == 0) goto label_0x69d814;                           // 0x0069d7fc: beqz $a1, 0x69d814
    v1 = 0xff;                                                  // 0x0069d800: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x69d814;                          // 0x0069d804: beq $a1, $v1, 0x69d814
    /* nop */                                                   // 0x0069d808: nop 
    goto label_0x69d9b8;                                        // 0x0069d80c: b 0x69d9b8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069d810: ld $ra, 0x10($sp)
label_0x69d814:
    *(uint8_t*)((s0) + 0xd82) = 0;                              // 0x0069d814: sb $zero, 0xd82($s0)
    v0 = 1;                                                     // 0x0069d818: addiu $v0, $zero, 1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0069d81c: sh $v0, 0xc($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069d820: mtc1 $zero, $f12
    v0 = 0x4120 << 16;                                          // 0x0069d824: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0069d828: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069d82c: mtc1 $v0, $f13
    a1 = 0xe;                                                   // 0x0069d830: addiu $a1, $zero, 0xe
    func_0069f480();  // 69f480                                 // 0x0069d834: jal 0x69f480
    a2 = 0;                                                     // 0x0069d838: move $a2, $zero
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0069d83c: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x0069d840: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x69d858;                          // 0x0069d844: bne $a0, $v1, 0x69d858
    v1 = 1;                                                     // 0x0069d848: addiu $v1, $zero, 1
    v1 = 0x3c;                                                  // 0x0069d84c: addiu $v1, $zero, 0x3c
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x0069d850: sb $v1, 0xc54($s0)
    v1 = 1;                                                     // 0x0069d854: addiu $v1, $zero, 1
label_0x69d858:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069d858: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x0069d85c: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x0069d860: ori $v1, $v1, 1
    goto label_0x69d9b4;                                        // 0x0069d864: b 0x69d9b4
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x0069d868: sb $v1, 0x115($s0)
label_0x69d86c:
    v0 = 0x3f80 << 16;                                          // 0x0069d86c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069d870: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069d874: jal 0x55eb00
    /* nop */                                                   // 0x0069d878: nop 
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x0069d87c: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x0069d880: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0069d884: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0069d888: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0069d88c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x69d9b4;                            // 0x0069d890: bgtz $v1, 0x69d9b4
    /* nop */                                                   // 0x0069d894: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0069d898: lbu $v1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0069d89c: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069d8a0: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0069d8a4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069d8a8: mtc1 $zero, $f12
    a1 = 0xf;                                                   // 0x0069d8ac: addiu $a1, $zero, 0xf
    a2 = 0;                                                     // 0x0069d8b0: move $a2, $zero
    v0 = v1 + 1;                                                // 0x0069d8b4: addiu $v0, $v1, 1
    func_0069f480();  // 69f480                                 // 0x0069d8b8: jal 0x69f480
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069d8bc: sb $v0, 0xa($s0)
    func_0055ef80();  // 55ef80                                 // 0x0069d8c0: jal 0x55ef80
    a0 = s0;                                                    // 0x0069d8c4: move $a0, $s0
    goto label_0x69d9b4;                                        // 0x0069d8c8: b 0x69d9b4
    /* nop */                                                   // 0x0069d8cc: nop 
label_0x69d8d0:
    v0 = 0x3f80 << 16;                                          // 0x0069d8d0: lui $v0, 0x3f80
    v1 = 0xff;                                                  // 0x0069d8d4: addiu $v1, $zero, 0xff
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069d8d8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069d8dc: jal 0x55eb00
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0069d8e0: sb $v1, 0x32($s0)
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x0069d8e4: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x0069d8e8: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x69d9b4;                           // 0x0069d8ec: beqz $v1, 0x69d9b4
    /* nop */                                                   // 0x0069d8f0: nop 
    v0 = *(uint8_t*)((s0) + 0xd82);                             // 0x0069d8f4: lbu $v0, 0xd82($s0)
    if (v0 == 0) goto label_0x69d92c;                           // 0x0069d8f8: beqz $v0, 0x69d92c
    v0 = 3;                                                     // 0x0069d8fc: addiu $v0, $zero, 3
    v1 = 2;                                                     // 0x0069d900: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0069d904: sb $v0, 8($s0)
    v0 = 0xff;                                                  // 0x0069d908: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0069d90c: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069d910: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0069d914: sb $zero, 0xb($s0)
    a1 = *(uint8_t*)((s0) + 0xc41);                             // 0x0069d918: lbu $a1, 0xc41($s0)
    func_006140b0();  // 6140b0                                 // 0x0069d91c: jal 0x6140b0
    a0 = s0;                                                    // 0x0069d920: move $a0, $s0
    goto label_0x69d9b4;                                        // 0x0069d924: b 0x69d9b4
    *(uint8_t*)((s0) + 0xd82) = 0;                              // 0x0069d928: sb $zero, 0xd82($s0)
label_0x69d92c:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0069d92c: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069d930: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0069d934: move $a0, $s0
    a1 = 0x10;                                                  // 0x0069d938: addiu $a1, $zero, 0x10
    FPU_F13 = FPU_F12;                                          // 0x0069d93c: mov.s $f13, $f12
    a2 = 0;                                                     // 0x0069d940: move $a2, $zero
    v0 = v0 + 1;                                                // 0x0069d944: addiu $v0, $v0, 1
    func_0069f480();  // 69f480                                 // 0x0069d948: jal 0x69f480
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069d94c: sb $v0, 0xa($s0)
    func_0055ef80();  // 55ef80                                 // 0x0069d950: jal 0x55ef80
    a0 = s0;                                                    // 0x0069d954: move $a0, $s0
    goto label_0x69d9b4;                                        // 0x0069d958: b 0x69d9b4
    /* nop */                                                   // 0x0069d95c: nop 
label_0x69d960:
    v0 = 0x3f80 << 16;                                          // 0x0069d960: lui $v0, 0x3f80
    v1 = 0xff;                                                  // 0x0069d964: addiu $v1, $zero, 0xff
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069d968: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069d96c: jal 0x55eb00
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0069d970: sb $v1, 0x32($s0)
    if (v0 != 0) goto label_0x69d998;                           // 0x0069d974: bnez $v0, 0x69d998
    v1 = 5;                                                     // 0x0069d978: addiu $v1, $zero, 5
    v0 = 0x41c0 << 16;                                          // 0x0069d97c: lui $v0, 0x41c0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069d980: mtc1 $v0, $f12
    func_0069f7a0();  // 69f7a0                                 // 0x0069d984: jal 0x69f7a0
    a0 = s0;                                                    // 0x0069d988: move $a0, $s0
    if (v0 == 0) goto label_0x69d9b4;                           // 0x0069d98c: beqz $v0, 0x69d9b4
    /* nop */                                                   // 0x0069d990: nop 
    v1 = 5;                                                     // 0x0069d994: addiu $v1, $zero, 5
label_0x69d998:
    a0 = 0xff;                                                  // 0x0069d998: addiu $a0, $zero, 0xff
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0069d99c: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0069d9a0: sb $zero, 9($s0)
    v1 = 0x1e;                                                  // 0x0069d9a4: addiu $v1, $zero, 0x1e
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x0069d9a8: sb $a0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0069d9ac: sb $zero, 0xb($s0)
    *(uint16_t*)((s0) + 0xd7e) = v1;                            // 0x0069d9b0: sh $v1, 0xd7e($s0)
label_0x69d9b4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069d9b4: ld $ra, 0x10($sp)
label_0x69d9b8:
    s0 = *(vec128_t*)(sp);                                      // 0x0069d9b8: lq $s0, 0($sp)
    return;                                                     // 0x0069d9bc: jr $ra
    sp = sp + 0x20;                                             // 0x0069d9c0: addiu $sp, $sp, 0x20
}