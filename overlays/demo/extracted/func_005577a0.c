/** @category game/ui @status complete @author caprado */
void func_005577a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005577a0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005577a4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005577a8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005577ac: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005577b0: move $s1, $a0
    v1 = *(int8_t*)((a1) + 9);                                  // 0x005577b4: lb $v1, 9($a1)
    at = ((unsigned)v1 < (unsigned)0xd) ? 1 : 0;                // 0x005577b8: sltiu $at, $v1, 0xd
    if (at == 0) goto label_0x557da4;                           // 0x005577bc: beqz $at, 0x557da4
    s0 = a1;                                                    // 0x005577c0: move $s0, $a1
    a1 = 0x57 << 16;                                            // 0x005577c4: lui $a1, 0x57
    v1 = v1 << 2;                                               // 0x005577c8: sll $v1, $v1, 2
    a1 = 0x0056c3c0;  // a1 + -0x3c40                           // 0x005577cc: addiu $a1, $a1, -0x3c40
    v1 = v1 + a1;                                               // 0x005577d0: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005577d4: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005577d8: jr $v1
    /* nop */                                                   // 0x005577dc: nop 
    *(uint32_t*)((s0) + 0x28) = 0;                              // 0x005577e0: sw $zero, 0x28($s0)
    v0 = 1;                                                     // 0x005577e4: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xe) = v0;                               // 0x005577e8: sb $v0, 0xe($s1)
    a0 = 2;                                                     // 0x005577ec: addiu $a0, $zero, 2
    func_005516e0();  // 5516e0                                 // 0x005577f0: jal 0x5516e0
    *(uint8_t*)((s1) + 0xf) = a0;                               // 0x005577f4: sb $a0, 0xf($s1)
    if (v0 == 0) goto label_0x557810;                           // 0x005577f8: beqz $v0, 0x557810
    a0 = 3;                                                     // 0x005577fc: addiu $a0, $zero, 3
    v0 = *(uint8_t*)((s1) + 0xf);                               // 0x00557800: lbu $v0, 0xf($s1)
    v0 = v0 + 1;                                                // 0x00557804: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xf) = v0;                               // 0x00557808: sb $v0, 0xf($s1)
    a0 = 3;                                                     // 0x0055780c: addiu $a0, $zero, 3
label_0x557810:
    func_005516e0();  // 5516e0                                 // 0x00557810: jal 0x5516e0
    /* nop */                                                   // 0x00557814: nop 
    if (v0 == 0) goto label_0x557830;                           // 0x00557818: beqz $v0, 0x557830
    a1 = s0 + 0x5198;                                           // 0x0055781c: addiu $a1, $s0, 0x5198
    v0 = *(uint8_t*)((s1) + 0xf);                               // 0x00557820: lbu $v0, 0xf($s1)
    v0 = v0 + 1;                                                // 0x00557824: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xf) = v0;                               // 0x00557828: sb $v0, 0xf($s1)
    a1 = s0 + 0x5198;                                           // 0x0055782c: addiu $a1, $s0, 0x5198
label_0x557830:
    a0 = 0;                                                     // 0x00557830: move $a0, $zero
    v1 = 1;                                                     // 0x00557834: addiu $v1, $zero, 1
label_0x557838:
    a0 = a0 + 1;                                                // 0x00557838: addiu $a0, $a0, 1
    *(uint16_t*)((a1) + 2) = v1;                                // 0x0055783c: sh $v1, 2($a1)
    v0 = (a0 < 8) ? 1 : 0;                                      // 0x00557840: slti $v0, $a0, 8
    a1 = a1 + 0x48;                                             // 0x00557844: addiu $a1, $a1, 0x48
    /* nop */                                                   // 0x00557848: nop 
    if (v0 != 0) goto label_0x557838;                           // 0x0055784c: bnez $v0, 0x557838
    /* nop */                                                   // 0x00557850: nop 
    v1 = 0;                                                     // 0x00557854: move $v1, $zero
label_0x557858:
    v0 = v1 << 2;                                               // 0x00557858: sll $v0, $v1, 2
    a0 = s0 + v0;                                               // 0x0055785c: addu $a0, $s0, $v0
    v1 = v1 + 1;                                                // 0x00557860: addiu $v1, $v1, 1
    *(uint32_t*)((a0) + 0x7a34) = 0;                            // 0x00557864: sw $zero, 0x7a34($a0)
    v0 = (v1 < 8) ? 1 : 0;                                      // 0x00557868: slti $v0, $v1, 8
    if (v0 != 0) goto label_0x557858;                           // 0x0055786c: bnez $v0, 0x557858
    *(uint32_t*)((a0) + 0x7a54) = 0;                            // 0x00557870: sw $zero, 0x7a54($a0)
    v1 = 1;                                                     // 0x00557874: addiu $v1, $zero, 1
    a0 = 0x55 << 16;                                            // 0x00557878: lui $a0, 0x55
    v0 = 3;                                                     // 0x0055787c: addiu $v0, $zero, 3
    *(uint32_t*)((s0) + 0x7a34) = v1;                           // 0x00557880: sw $v1, 0x7a34($s0)
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x00557884: sw $v0, 0x24($s0)
    a0 = 0x00554870;  // a0 + 0x4870                            // 0x00557888: addiu $a0, $a0, 0x4870
    v0 = *(int8_t*)((s0) + 9);                                  // 0x0055788c: lb $v0, 9($s0)
    v0 = v0 + 1;                                                // 0x00557890: addiu $v0, $v0, 1
    func_001af2f0();  // 1af2f0                                 // 0x00557894: jal 0x1af2f0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00557898: sb $v0, 9($s0)
    a0 = 0x55 << 16;                                            // 0x0055789c: lui $a0, 0x55
    func_001af280();  // 1af280                                 // 0x005578a0: jal 0x1af280
    a0 = 0x00557110;  // a0 + 0x7110                            // 0x005578a4: addiu $a0, $a0, 0x7110
    goto label_0x557da8;                                        // 0x005578a8: b 0x557da8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005578ac: ld $ra, 0x20($sp)
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x005578b0: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x005578b4: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x557da4;                           // 0x005578b8: bnez $v1, 0x557da4
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x005578bc: sw $v1, 0x24($s0)
    a0 = 1;                                                     // 0x005578c0: addiu $a0, $zero, 1
    at = 1 << 16;                                               // 0x005578c4: lui $at, 1
    v1 = 3;                                                     // 0x005578c8: addiu $v1, $zero, 3
    *(uint32_t*)((s0) + 0x7a40) = a0;                           // 0x005578cc: sw $a0, 0x7a40($s0)
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x005578d0: sw $v1, 0x24($s0)
    at = s0 + at;                                               // 0x005578d4: addu $at, $s0, $at
    v1 = *(int8_t*)((s0) + 9);                                  // 0x005578d8: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x005578dc: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005578e0: sb $v1, 9($s0)
    goto label_0x557da4;                                        // 0x005578e4: b 0x557da4
    *(uint32_t*)((at) + -0x5308) = 0;                           // 0x005578e8: sw $zero, -0x5308($at)
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x005578ec: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x005578f0: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x557da4;                           // 0x005578f4: bnez $v1, 0x557da4
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x005578f8: sw $v1, 0x24($s0)
    a0 = 1;                                                     // 0x005578fc: addiu $a0, $zero, 1
    v1 = 3;                                                     // 0x00557900: addiu $v1, $zero, 3
    *(uint32_t*)((s0) + 0x7a44) = a0;                           // 0x00557904: sw $a0, 0x7a44($s0)
    *(uint32_t*)((s0) + 0x7a38) = a0;                           // 0x00557908: sw $a0, 0x7a38($s0)
    *(uint32_t*)((s0) + 0x7a3c) = a0;                           // 0x0055790c: sw $a0, 0x7a3c($s0)
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00557910: sw $v1, 0x24($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x00557914: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x00557918: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0055791c: sb $v1, 9($s0)
    v1 = *(uint8_t*)((s1) + 0xf);                               // 0x00557920: lbu $v1, 0xf($s1)
    at = (v1 < 3) ? 1 : 0;                                      // 0x00557924: slti $at, $v1, 3
    if (at == 0) goto label_0x557da4;                           // 0x00557928: beqz $at, 0x557da4
    /* nop */                                                   // 0x0055792c: nop 
    v1 = 5;                                                     // 0x00557930: addiu $v1, $zero, 5
    goto label_0x557da4;                                        // 0x00557934: b 0x557da4
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00557938: sb $v1, 9($s0)
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x0055793c: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x00557940: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x557da4;                           // 0x00557944: bnez $v1, 0x557da4
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00557948: sw $v1, 0x24($s0)
    a0 = 1;                                                     // 0x0055794c: addiu $a0, $zero, 1
    v1 = 3;                                                     // 0x00557950: addiu $v1, $zero, 3
    *(uint32_t*)((s0) + 0x7a48) = a0;                           // 0x00557954: sw $a0, 0x7a48($s0)
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00557958: sw $v1, 0x24($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x0055795c: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x00557960: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00557964: sb $v1, 9($s0)
    v1 = *(uint8_t*)((s1) + 0xf);                               // 0x00557968: lbu $v1, 0xf($s1)
    at = (v1 < 4) ? 1 : 0;                                      // 0x0055796c: slti $at, $v1, 4
    if (at == 0) goto label_0x557da4;                           // 0x00557970: beqz $at, 0x557da4
    /* nop */                                                   // 0x00557974: nop 
    v1 = 5;                                                     // 0x00557978: addiu $v1, $zero, 5
    goto label_0x557da4;                                        // 0x0055797c: b 0x557da4
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00557980: sb $v1, 9($s0)
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00557984: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x00557988: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x557da4;                           // 0x0055798c: bnez $v1, 0x557da4
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00557990: sw $v1, 0x24($s0)
    v1 = 1;                                                     // 0x00557994: addiu $v1, $zero, 1
    *(uint32_t*)((s0) + 0x7a4c) = v1;                           // 0x00557998: sw $v1, 0x7a4c($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x0055799c: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x005579a0: addiu $v1, $v1, 1
    goto label_0x557da4;                                        // 0x005579a4: b 0x557da4
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005579a8: sb $v1, 9($s0)
    a0 = *(uint16_t*)((s0) + 0x10);                             // 0x005579ac: lhu $a0, 0x10($s0)
    v1 = a0 & 1;                                                // 0x005579b0: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x5579e4;                           // 0x005579b4: beqz $v1, 0x5579e4
    v1 = a0 & 2;                                                // 0x005579b8: andi $v1, $a0, 2
    v1 = *(uint8_t*)((s1) + 0xe);                               // 0x005579bc: lbu $v1, 0xe($s1)
    if (v1 == 0) goto label_0x5579e0;                           // 0x005579c0: beqz $v1, 0x5579e0
    /* nop */                                                   // 0x005579c4: nop 
    v0 = v1 + -1;                                               // 0x005579c8: addiu $v0, $v1, -1
    a0 = 2;                                                     // 0x005579cc: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x005579d0: jal 0x1b8000
    *(uint8_t*)((s1) + 0xe) = v0;                               // 0x005579d4: sb $v0, 0xe($s1)
    goto label_0x557da4;                                        // 0x005579d8: b 0x557da4
    /* nop */                                                   // 0x005579dc: nop 
label_0x5579e0:
    v1 = a0 & 2;                                                // 0x005579e0: andi $v1, $a0, 2
label_0x5579e4:
    if (v1 == 0) goto label_0x557a18;                           // 0x005579e4: beqz $v1, 0x557a18
    /* nop */                                                   // 0x005579e8: nop 
    v1 = *(uint8_t*)((s1) + 0xf);                               // 0x005579ec: lbu $v1, 0xf($s1)
    a0 = *(uint8_t*)((s1) + 0xe);                               // 0x005579f0: lbu $a0, 0xe($s1)
    v1 = v1 + -1;                                               // 0x005579f4: addiu $v1, $v1, -1
    if (a0 == v1) goto label_0x557a18;                          // 0x005579f8: beq $a0, $v1, 0x557a18
    /* nop */                                                   // 0x005579fc: nop 
    v0 = a0 + 1;                                                // 0x00557a00: addiu $v0, $a0, 1
    a0 = 2;                                                     // 0x00557a04: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x00557a08: jal 0x1b8000
    *(uint8_t*)((s1) + 0xe) = v0;                               // 0x00557a0c: sb $v0, 0xe($s1)
    goto label_0x557da4;                                        // 0x00557a10: b 0x557da4
    /* nop */                                                   // 0x00557a14: nop 
label_0x557a18:
    a0 = *(uint16_t*)((s0) + 0xe);                              // 0x00557a18: lhu $a0, 0xe($s0)
    v1 = a0 & 0x20;                                             // 0x00557a1c: andi $v1, $a0, 0x20
    if (v1 == 0) goto label_0x557ab4;                           // 0x00557a20: beqz $v1, 0x557ab4
    v1 = a0 & 0x10;                                             // 0x00557a24: andi $v1, $a0, 0x10
    func_001b8000();  // 1b8000                                 // 0x00557a28: jal 0x1b8000
    a0 = 4;                                                     // 0x00557a2c: addiu $a0, $zero, 4
    v1 = *(uint8_t*)((s1) + 0xf);                               // 0x00557a30: lbu $v1, 0xf($s1)
    a1 = 3;                                                     // 0x00557a34: addiu $a1, $zero, 3
    if (v1 == a1) goto label_0x557a74;                          // 0x00557a38: beq $v1, $a1, 0x557a74
    a0 = 2;                                                     // 0x00557a3c: addiu $a0, $zero, 2
    a0 = 2;                                                     // 0x00557a40: addiu $a0, $zero, 2
    if (v1 == a0) goto label_0x557a54;                          // 0x00557a44: beq $v1, $a0, 0x557a54
    /* nop */                                                   // 0x00557a48: nop 
    goto label_0x557a94;                                        // 0x00557a4c: b 0x557a94
    *(uint32_t*)((s0) + 0x7a4c) = a0;                           // 0x00557a50: sw $a0, 0x7a4c($s0)
label_0x557a54:
    *(uint32_t*)((s0) + 0x7a44) = a0;                           // 0x00557a54: sw $a0, 0x7a44($s0)
    v1 = 8;                                                     // 0x00557a58: addiu $v1, $zero, 8
    *(uint32_t*)((s0) + 0x7a3c) = a0;                           // 0x00557a5c: sw $a0, 0x7a3c($s0)
    *(uint32_t*)((s0) + 0x7a38) = a0;                           // 0x00557a60: sw $a0, 0x7a38($s0)
    *(uint32_t*)((s0) + 0x24) = a1;                             // 0x00557a64: sw $a1, 0x24($s0)
    goto label_0x557da4;                                        // 0x00557a68: b 0x557da4
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00557a6c: sb $v1, 9($s0)
    a0 = 2;                                                     // 0x00557a70: addiu $a0, $zero, 2
label_0x557a74:
    v1 = 7;                                                     // 0x00557a74: addiu $v1, $zero, 7
    *(uint32_t*)((s0) + 0x7a48) = a0;                           // 0x00557a78: sw $a0, 0x7a48($s0)
    *(uint32_t*)((s0) + 0x7a3c) = a0;                           // 0x00557a7c: sw $a0, 0x7a3c($s0)
    *(uint32_t*)((s0) + 0x7a38) = a0;                           // 0x00557a80: sw $a0, 0x7a38($s0)
    *(uint32_t*)((s0) + 0x24) = a1;                             // 0x00557a84: sw $a1, 0x24($s0)
    goto label_0x557da4;                                        // 0x00557a88: b 0x557da4
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00557a8c: sb $v1, 9($s0)
    *(uint32_t*)((s0) + 0x7a4c) = a0;                           // 0x00557a90: sw $a0, 0x7a4c($s0)
label_0x557a94:
    *(uint32_t*)((s0) + 0x7a3c) = a0;                           // 0x00557a94: sw $a0, 0x7a3c($s0)
    *(uint32_t*)((s0) + 0x7a38) = a0;                           // 0x00557a98: sw $a0, 0x7a38($s0)
    *(uint32_t*)((s0) + 0x24) = a1;                             // 0x00557a9c: sw $a1, 0x24($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x00557aa0: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x00557aa4: addiu $v1, $v1, 1
    goto label_0x557da4;                                        // 0x00557aa8: b 0x557da4
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00557aac: sb $v1, 9($s0)
    v1 = a0 & 0x10;                                             // 0x00557ab0: andi $v1, $a0, 0x10
label_0x557ab4:
    if (v1 == 0) goto label_0x557da4;                           // 0x00557ab4: beqz $v1, 0x557da4
    /* nop */                                                   // 0x00557ab8: nop 
    func_001b8000();  // 1b8000                                 // 0x00557abc: jal 0x1b8000
    a0 = 1;                                                     // 0x00557ac0: addiu $a0, $zero, 1
    v1 = 1;                                                     // 0x00557ac4: addiu $v1, $zero, 1
    a1 = 3;                                                     // 0x00557ac8: addiu $a1, $zero, 3
    *(uint32_t*)((s0) + 0x28) = v1;                             // 0x00557acc: sw $v1, 0x28($s0)
    v1 = *(uint8_t*)((s1) + 0xf);                               // 0x00557ad0: lbu $v1, 0xf($s1)
    if (v1 == a1) goto label_0x557b10;                          // 0x00557ad4: beq $v1, $a1, 0x557b10
    a0 = 2;                                                     // 0x00557ad8: addiu $a0, $zero, 2
    a0 = 2;                                                     // 0x00557adc: addiu $a0, $zero, 2
    if (v1 == a0) goto label_0x557af0;                          // 0x00557ae0: beq $v1, $a0, 0x557af0
    /* nop */                                                   // 0x00557ae4: nop 
    goto label_0x557b30;                                        // 0x00557ae8: b 0x557b30
    *(uint32_t*)((s0) + 0x7a4c) = a0;                           // 0x00557aec: sw $a0, 0x7a4c($s0)
label_0x557af0:
    *(uint32_t*)((s0) + 0x7a44) = a0;                           // 0x00557af0: sw $a0, 0x7a44($s0)
    v1 = 8;                                                     // 0x00557af4: addiu $v1, $zero, 8
    *(uint32_t*)((s0) + 0x7a3c) = a0;                           // 0x00557af8: sw $a0, 0x7a3c($s0)
    *(uint32_t*)((s0) + 0x7a38) = a0;                           // 0x00557afc: sw $a0, 0x7a38($s0)
    *(uint32_t*)((s0) + 0x24) = a1;                             // 0x00557b00: sw $a1, 0x24($s0)
    goto label_0x557da4;                                        // 0x00557b04: b 0x557da4
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00557b08: sb $v1, 9($s0)
    a0 = 2;                                                     // 0x00557b0c: addiu $a0, $zero, 2
label_0x557b10:
    v1 = 7;                                                     // 0x00557b10: addiu $v1, $zero, 7
    *(uint32_t*)((s0) + 0x7a48) = a0;                           // 0x00557b14: sw $a0, 0x7a48($s0)
    *(uint32_t*)((s0) + 0x7a3c) = a0;                           // 0x00557b18: sw $a0, 0x7a3c($s0)
    *(uint32_t*)((s0) + 0x7a38) = a0;                           // 0x00557b1c: sw $a0, 0x7a38($s0)
    *(uint32_t*)((s0) + 0x24) = a1;                             // 0x00557b20: sw $a1, 0x24($s0)
    goto label_0x557da4;                                        // 0x00557b24: b 0x557da4
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00557b28: sb $v1, 9($s0)
    *(uint32_t*)((s0) + 0x7a4c) = a0;                           // 0x00557b2c: sw $a0, 0x7a4c($s0)
label_0x557b30:
    *(uint32_t*)((s0) + 0x7a3c) = a0;                           // 0x00557b30: sw $a0, 0x7a3c($s0)
    *(uint32_t*)((s0) + 0x7a38) = a0;                           // 0x00557b34: sw $a0, 0x7a38($s0)
    *(uint32_t*)((s0) + 0x24) = a1;                             // 0x00557b38: sw $a1, 0x24($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x00557b3c: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x00557b40: addiu $v1, $v1, 1
    goto label_0x557da4;                                        // 0x00557b44: b 0x557da4
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00557b48: sb $v1, 9($s0)
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00557b4c: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x00557b50: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x557da4;                           // 0x00557b54: bnez $v1, 0x557da4
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00557b58: sw $v1, 0x24($s0)
    a0 = 2;                                                     // 0x00557b5c: addiu $a0, $zero, 2
    v1 = 3;                                                     // 0x00557b60: addiu $v1, $zero, 3
    *(uint32_t*)((s0) + 0x7a48) = a0;                           // 0x00557b64: sw $a0, 0x7a48($s0)
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00557b68: sw $v1, 0x24($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x00557b6c: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x00557b70: addiu $v1, $v1, 1
    goto label_0x557da4;                                        // 0x00557b74: b 0x557da4
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00557b78: sb $v1, 9($s0)
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00557b7c: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x00557b80: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x557da4;                           // 0x00557b84: bnez $v1, 0x557da4
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00557b88: sw $v1, 0x24($s0)
    a0 = 2;                                                     // 0x00557b8c: addiu $a0, $zero, 2
    v1 = 3;                                                     // 0x00557b90: addiu $v1, $zero, 3
    *(uint32_t*)((s0) + 0x7a44) = a0;                           // 0x00557b94: sw $a0, 0x7a44($s0)
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00557b98: sw $v1, 0x24($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x00557b9c: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x00557ba0: addiu $v1, $v1, 1
    goto label_0x557da4;                                        // 0x00557ba4: b 0x557da4
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00557ba8: sb $v1, 9($s0)
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00557bac: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x00557bb0: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x557da4;                           // 0x00557bb4: bnez $v1, 0x557da4
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00557bb8: sw $v1, 0x24($s0)
    a0 = 2;                                                     // 0x00557bbc: addiu $a0, $zero, 2
    v1 = 3;                                                     // 0x00557bc0: addiu $v1, $zero, 3
    *(uint32_t*)((s0) + 0x7a40) = a0;                           // 0x00557bc4: sw $a0, 0x7a40($s0)
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00557bc8: sw $v1, 0x24($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x00557bcc: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x00557bd0: addiu $v1, $v1, 1
    goto label_0x557da4;                                        // 0x00557bd4: b 0x557da4
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00557bd8: sb $v1, 9($s0)
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00557bdc: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x00557be0: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x557da4;                           // 0x00557be4: bnez $v1, 0x557da4
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00557be8: sw $v1, 0x24($s0)
    a0 = 2;                                                     // 0x00557bec: addiu $a0, $zero, 2
    v1 = 3;                                                     // 0x00557bf0: addiu $v1, $zero, 3
    *(uint32_t*)((s0) + 0x7a34) = a0;                           // 0x00557bf4: sw $a0, 0x7a34($s0)
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00557bf8: sw $v1, 0x24($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x00557bfc: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x00557c00: addiu $v1, $v1, 1
    goto label_0x557da4;                                        // 0x00557c04: b 0x557da4
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00557c08: sb $v1, 9($s0)
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00557c0c: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x00557c10: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x557da4;                           // 0x00557c14: bnez $v1, 0x557da4
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00557c18: sw $v1, 0x24($s0)
    v1 = *(int32_t*)((s0) + 0x28);                              // 0x00557c1c: lw $v1, 0x28($s0)
    if (v1 == 0) goto label_0x557c80;                           // 0x00557c20: beqz $v1, 0x557c80
    /* nop */                                                   // 0x00557c24: nop 
    at = 0x31 << 16;                                            // 0x00557c28: lui $at, 0x31
    a0 = g_00308075;  // Global at 0x00308075                   // 0x00557c2c: lbu $a0, -0x7f8b($at)
    if (a0 != 0) goto label_0x557c54;                           // 0x00557c30: bnez $a0, 0x557c54
    v1 = 2;                                                     // 0x00557c34: addiu $v1, $zero, 2
    v1 = 1;                                                     // 0x00557c38: addiu $v1, $zero, 1
    a0 = s0;                                                    // 0x00557c3c: move $a0, $s0
    func_00552b70();  // 552b70                                 // 0x00557c40: jal 0x552b70
    *(uint32_t*)((s0) + 0x7a78) = v1;                           // 0x00557c44: sw $v1, 0x7a78($s0)
    goto label_0x557da4;                                        // 0x00557c48: b 0x557da4
    /* nop */                                                   // 0x00557c4c: nop 
    v1 = 2;                                                     // 0x00557c50: addiu $v1, $zero, 2
label_0x557c54:
    if (a0 != v1) goto label_0x557c6c;                          // 0x00557c54: bne $a0, $v1, 0x557c6c
    v1 = 1;                                                     // 0x00557c58: addiu $v1, $zero, 1
    v1 = 1;                                                     // 0x00557c5c: addiu $v1, $zero, 1
    goto label_0x557c70;                                        // 0x00557c60: b 0x557c70
    *(uint32_t*)((s0) + 0x7a80) = v1;                           // 0x00557c64: sw $v1, 0x7a80($s0)
    v1 = 1;                                                     // 0x00557c68: addiu $v1, $zero, 1
label_0x557c6c:
    *(uint32_t*)((s0) + 0x7a7c) = v1;                           // 0x00557c6c: sw $v1, 0x7a7c($s0)
label_0x557c70:
    func_00552b90();  // 552b90                                 // 0x00557c70: jal 0x552b90
    a0 = s0;                                                    // 0x00557c74: move $a0, $s0
    goto label_0x557da4;                                        // 0x00557c78: b 0x557da4
    /* nop */                                                   // 0x00557c7c: nop 
label_0x557c80:
    a0 = *(uint8_t*)((s1) + 0xe);                               // 0x00557c80: lbu $a0, 0xe($s1)
    at = 0x31 << 16;                                            // 0x00557c84: lui $at, 0x31
    v1 = 2;                                                     // 0x00557c88: addiu $v1, $zero, 2
    g_00308072 = a0;  // Global at 0x00308072                   // 0x00557c8c: sb $a0, -0x7f8e($at)
    a0 = *(uint8_t*)((s1) + 0xe);                               // 0x00557c90: lbu $a0, 0xe($s1)
    if (a0 != v1) goto label_0x557cd8;                          // 0x00557c94: bne $a0, $v1, 0x557cd8
    at = 1 << 16;                                               // 0x00557c98: lui $at, 1
    a0 = *(uint8_t*)((s1) + 0xf);                               // 0x00557c9c: lbu $a0, 0xf($s1)
    v1 = 3;                                                     // 0x00557ca0: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x557cd4;                          // 0x00557ca4: bne $a0, $v1, 0x557cd4
    /* nop */                                                   // 0x00557ca8: nop 
    at = 0x31 << 16;                                            // 0x00557cac: lui $at, 0x31
    v1 = g_00311d55;  // Global at 0x00311d55                   // 0x00557cb0: lbu $v1, 0x1d55($at)
    v1 = v1 & 8;                                                // 0x00557cb4: andi $v1, $v1, 8
    if (v1 == 0) goto label_0x557cd4;                           // 0x00557cb8: beqz $v1, 0x557cd4
    /* nop */                                                   // 0x00557cbc: nop 
    at = 0x31 << 16;                                            // 0x00557cc0: lui $at, 0x31
    v1 = g_00308072;  // Global at 0x00308072                   // 0x00557cc4: lbu $v1, -0x7f8e($at)
    v1 = v1 + 1;                                                // 0x00557cc8: addiu $v1, $v1, 1
    at = 0x31 << 16;                                            // 0x00557ccc: lui $at, 0x31
    g_00308072 = v1;  // Global at 0x00308072                   // 0x00557cd0: sb $v1, -0x7f8e($at)
label_0x557cd4:
    at = 1 << 16;                                               // 0x00557cd4: lui $at, 1
label_0x557cd8:
    at = s0 + at;                                               // 0x00557cd8: addu $at, $s0, $at
    a0 = *(int32_t*)((at) + -0x5314);                           // 0x00557cdc: lw $a0, -0x5314($at)
    if (a0 != 0) goto label_0x557d28;                           // 0x00557ce0: bnez $a0, 0x557d28
    /* nop */                                                   // 0x00557ce4: nop 
    at = 1 << 16;                                               // 0x00557ce8: lui $at, 1
    at = s0 + at;                                               // 0x00557cec: addu $at, $s0, $at
    v1 = *(int32_t*)((at) + -0x5310);                           // 0x00557cf0: lw $v1, -0x5310($at)
    if (v1 != 0) goto label_0x557d28;                           // 0x00557cf4: bnez $v1, 0x557d28
    /* nop */                                                   // 0x00557cf8: nop 
    a0 = 0;                                                     // 0x00557cfc: move $a0, $zero
    a1 = 0;                                                     // 0x00557d00: move $a1, $zero
    func_001addd0();  // 1addd0                                 // 0x00557d04: jal 0x1addd0
    a2 = 0x1c;                                                  // 0x00557d08: addiu $a2, $zero, 0x1c
    v0 = 0x14;                                                  // 0x00557d0c: addiu $v0, $zero, 0x14
    a0 = 7;                                                     // 0x00557d10: addiu $a0, $zero, 7
    func_001bb9e0();  // 1bb9e0                                 // 0x00557d14: jal 0x1bb9e0
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x00557d18: sw $v0, 0x24($s0)
    v1 = 0xb;                                                   // 0x00557d1c: addiu $v1, $zero, 0xb
    goto label_0x557da4;                                        // 0x00557d20: b 0x557da4
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00557d24: sb $v1, 9($s0)
label_0x557d28:
    if (a0 == 0) goto label_0x557d40;                           // 0x00557d28: beqz $a0, 0x557d40
    /* nop */                                                   // 0x00557d2c: nop 
    func_00552bd0();  // 552bd0                                 // 0x00557d30: jal 0x552bd0
    a0 = s0;                                                    // 0x00557d34: move $a0, $s0
    goto label_0x557da4;                                        // 0x00557d38: b 0x557da4
    /* nop */                                                   // 0x00557d3c: nop 
label_0x557d40:
    func_00552bf0();  // 552bf0                                 // 0x00557d40: jal 0x552bf0
    a0 = s0;                                                    // 0x00557d44: move $a0, $s0
    goto label_0x557da4;                                        // 0x00557d48: b 0x557da4
    /* nop */                                                   // 0x00557d4c: nop 
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00557d50: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x00557d54: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x557da4;                           // 0x00557d58: bnez $v1, 0x557da4
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00557d5c: sw $v1, 0x24($s0)
    a0 = 0x55 << 16;                                            // 0x00557d60: lui $a0, 0x55
    func_001af2f0();  // 1af2f0                                 // 0x00557d64: jal 0x1af2f0
    a0 = 0x00557110;  // a0 + 0x7110                            // 0x00557d68: addiu $a0, $a0, 0x7110
    func_0034d560();  // 34d560                                 // 0x00557d6c: jal 0x34d560
    /* nop */                                                   // 0x00557d70: nop 
    v1 = 5;                                                     // 0x00557d74: addiu $v1, $zero, 5
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00557d78: sw $v1, 0x24($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x00557d7c: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x00557d80: addiu $v1, $v1, 1
    goto label_0x557da4;                                        // 0x00557d84: b 0x557da4
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00557d88: sb $v1, 9($s0)
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00557d8c: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x00557d90: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x557da4;                           // 0x00557d94: bnez $v1, 0x557da4
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00557d98: sw $v1, 0x24($s0)
    func_00552c10();  // 552c10                                 // 0x00557d9c: jal 0x552c10
    /* nop */                                                   // 0x00557da0: nop 
label_0x557da4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00557da4: ld $ra, 0x20($sp)
label_0x557da8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00557da8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00557dac: lq $s0, 0($sp)
    return;                                                     // 0x00557db0: jr $ra
    sp = sp + 0x30;                                             // 0x00557db4: addiu $sp, $sp, 0x30
}