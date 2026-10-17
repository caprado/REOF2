void func_005699a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005699a0: addiu $sp, $sp, -0x30
    v1 = 3;                                                     // 0x005699a4: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005699a8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005699ac: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005699b0: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005699b4: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x569b34;                          // 0x005699b8: beq $a1, $v1, 0x569b34
    s0 = a0;                                                    // 0x005699bc: move $s0, $a0
    v1 = 2;                                                     // 0x005699c0: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x569b08;                          // 0x005699c4: beq $a1, $v1, 0x569b08
    v1 = 1;                                                     // 0x005699c8: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x569a04;                          // 0x005699cc: beq $a1, $v1, 0x569a04
    /* nop */                                                   // 0x005699d0: nop 
    if (a1 == 0) goto label_0x5699e4;                           // 0x005699d4: beqz $a1, 0x5699e4
    /* nop */                                                   // 0x005699d8: nop 
    goto label_0x569b5c;                                        // 0x005699dc: b 0x569b5c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005699e0: ld $ra, 0x20($sp)
label_0x5699e4:
    v0 = a1 + 1;                                                // 0x005699e4: addiu $v0, $a1, 1
    a1 = 0x64;                                                  // 0x005699e8: addiu $a1, $zero, 0x64
    func_0056a560();  // 56a560                                 // 0x005699ec: jal 0x56a560
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005699f0: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005699f4: jal 0x55efb0
    a0 = s0;                                                    // 0x005699f8: move $a0, $s0
    goto label_0x569b58;                                        // 0x005699fc: b 0x569b58
    /* nop */                                                   // 0x00569a00: nop 
label_0x569a04:
    v0 = 0x3f80 << 16;                                          // 0x00569a04: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00569a08: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00569a0c: jal 0x55eb00
    /* nop */                                                   // 0x00569a10: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x00569a14: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x00569a18: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00569a1c: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x569a54;                          // 0x00569a20: bne $a0, $v1, 0x569a54
    /* nop */                                                   // 0x00569a24: nop 
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00569a28: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x00569a2c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00569a30: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00569a34: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00569a38: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x569b58;                           // 0x00569a3c: bgez $v1, 0x569b58
    /* nop */                                                   // 0x00569a40: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00569a44: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00569a48: addiu $v1, $v1, 1
    goto label_0x569b58;                                        // 0x00569a4c: b 0x569b58
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00569a50: sb $v1, 0xa($s0)
label_0x569a54:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00569a54: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00569a58: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00569a5c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00569a60: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00569a64: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x569b58;                           // 0x00569a68: bgez $v1, 0x569b58
    /* nop */                                                   // 0x00569a6c: nop 
    s1 = *(int32_t*)((s0) + 0x24);                              // 0x00569a70: lw $s1, 0x24($s0)
    a0 = s0;                                                    // 0x00569a74: move $a0, $s0
    func_00612150();  // 612150                                 // 0x00569a78: jal 0x612150
    a1 = 0xfa;                                                  // 0x00569a7c: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x569b58;                           // 0x00569a80: beqz $v0, 0x569b58
    /* nop */                                                   // 0x00569a84: nop 
    if (s1 == 0) goto label_0x569b58;                           // 0x00569a88: beqz $s1, 0x569b58
    /* nop */                                                   // 0x00569a8c: nop 
    v0 = 0x4316 << 16;                                          // 0x00569a90: lui $v0, 0x4316
    a1 = s1;                                                    // 0x00569a94: move $a1, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00569a98: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x00569a9c: move $a0, $s0
    a2 = 1 << 16;                                               // 0x00569aa0: lui $a2, 1
    func_0057b050();  // 57b050                                 // 0x00569aa4: jal 0x57b050
    a3 = 0x13;                                                  // 0x00569aa8: addiu $a3, $zero, 0x13
    if (v0 == 0) goto label_0x569b58;                           // 0x00569aac: beqz $v0, 0x569b58
    a0 = 1;                                                     // 0x00569ab0: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x00569ab4: jal 0x1ae5c0
    /* nop */                                                   // 0x00569ab8: nop 
    v1 = v0 & 0xffff;                                           // 0x00569abc: andi $v1, $v0, 0xffff
    v0 = 3;                                                     // 0x00569ac0: addiu $v0, $zero, 3
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00569ac4: div $zero, $v1, $v0
    /* nop */                                                   // 0x00569ac8: nop 
    /* nop */                                                   // 0x00569acc: nop 
    v0 = hi;                                                    // 0x00569ad0: mfhi $v0
    if (v0 == 0) goto label_0x569af4;                           // 0x00569ad4: beqz $v0, 0x569af4
    a1 = 1;                                                     // 0x00569ad8: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x00569adc: move $a0, $s0
    a1 = 2;                                                     // 0x00569ae0: addiu $a1, $zero, 2
    func_0056a330();  // 56a330                                 // 0x00569ae4: jal 0x56a330
    a2 = 0;                                                     // 0x00569ae8: move $a2, $zero
    goto label_0x569b58;                                        // 0x00569aec: b 0x569b58
    /* nop */                                                   // 0x00569af0: nop 
label_0x569af4:
    a0 = s0;                                                    // 0x00569af4: move $a0, $s0
    func_0056a330();  // 56a330                                 // 0x00569af8: jal 0x56a330
    a2 = a1;                                                    // 0x00569afc: move $a2, $a1
    goto label_0x569b58;                                        // 0x00569b00: b 0x569b58
    /* nop */                                                   // 0x00569b04: nop 
label_0x569b08:
    v0 = a1 + 1;                                                // 0x00569b08: addiu $v0, $a1, 1
    a0 = 1;                                                     // 0x00569b0c: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x00569b10: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00569b14: sb $v0, 0xa($s0)
    v0 = v0 & 0xffff;                                           // 0x00569b18: andi $v0, $v0, 0xffff
    a0 = s0;                                                    // 0x00569b1c: move $a0, $s0
    v0 = v0 & 3;                                                // 0x00569b20: andi $v0, $v0, 3
    func_0056a560();  // 56a560                                 // 0x00569b24: jal 0x56a560
    a1 = v0 + 0x65;                                             // 0x00569b28: addiu $a1, $v0, 0x65
    goto label_0x569b58;                                        // 0x00569b2c: b 0x569b58
    /* nop */                                                   // 0x00569b30: nop 
label_0x569b34:
    v0 = 0x3f80 << 16;                                          // 0x00569b34: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00569b38: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00569b3c: jal 0x55eb00
    /* nop */                                                   // 0x00569b40: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00569b44: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00569b48: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x569b58;                           // 0x00569b4c: blez $v1, 0x569b58
    /* nop */                                                   // 0x00569b50: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00569b54: sb $zero, 0xa($s0)
label_0x569b58:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00569b58: ld $ra, 0x20($sp)
label_0x569b5c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00569b5c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00569b60: lq $s0, 0($sp)
    return;                                                     // 0x00569b64: jr $ra
    sp = sp + 0x30;                                             // 0x00569b68: addiu $sp, $sp, 0x30
}