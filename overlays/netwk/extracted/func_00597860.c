void func_00597860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00597860: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00597864: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00597868: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059786c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00597870: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00597874: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00597878: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0059787c: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x00597880: move $s1, $a2
    v0 = g_0024b3e0;  // Global at 0x0024b3e0 (gp-0x5d10)       // 0x00597884: lw $v0, -0x5d10($gp)
    if (v0 != 0) goto label_0x597898;                           // 0x00597888: bnez $v0, 0x597898
    s0 = a3;                                                    // 0x0059788c: move $s0, $a3
    goto label_0x597a38;                                        // 0x00597890: b 0x597a38
    v0 = 3;                                                     // 0x00597894: addiu $v0, $zero, 3
label_0x597898:
    v1 = g_0024a9c8;  // Global at 0x0024a9c8 (gp-0x6728)       // 0x00597898: lw $v1, -0x6728($gp)
    v0 = -1;                                                    // 0x0059789c: addiu $v0, $zero, -1
    if (v1 != v0) goto label_0x5978b0;                          // 0x005978a0: bne $v1, $v0, 0x5978b0
    /* nop */                                                   // 0x005978a4: nop 
    goto label_0x597a38;                                        // 0x005978a8: b 0x597a38
    v0 = -3;                                                    // 0x005978ac: addiu $v0, $zero, -3
label_0x5978b0:
    v0 = (uint128_t)0 << 64 | (uint64_t)v0;  // pack two 64-bit // 0x005978b0: pcpyld $v0, $zero, $v0
    if (a0 != v0) goto label_0x5978fc;                          // 0x005978b4: bne $a0, $v0, 0x5978fc
    a1 = sp + 0x6c;                                             // 0x005978b8: addiu $a1, $sp, 0x6c
    v0 = s2 & 0xffff;                                           // 0x005978bc: andi $v0, $s2, 0xffff
    if (v0 < 0) goto label_0x5978f8;                            // 0x005978c0: bltz $v0, 0x5978f8
    at = (v0 < 4) ? 1 : 0;                                      // 0x005978c4: slti $at, $v0, 4
    if (at == 0) goto label_0x5978f8;                           // 0x005978c8: beqz $at, 0x5978f8
    /* nop */                                                   // 0x005978cc: nop 
    g_0024b3e4 = v0;  // Global at 0x0024b3e4 (gp-0x5d0c)       // 0x005978d0: sw $v0, -0x5d0c($gp)
    a0 = s1;                                                    // 0x005978d4: move $a0, $s1
    func_00597ae0();  // 597ae0                                 // 0x005978d8: jal 0x597ae0
    a1 = s0;                                                    // 0x005978dc: move $a1, $s0
    a0 = s1;                                                    // 0x005978e0: move $a0, $s1
    a1 = s0;                                                    // 0x005978e4: move $a1, $s0
    func_00599300();  // 599300                                 // 0x005978e8: jal 0x599300
    a2 = 0;                                                     // 0x005978ec: move $a2, $zero
    goto label_0x597a38;                                        // 0x005978f0: b 0x597a38
    v0 = 3;                                                     // 0x005978f4: addiu $v0, $zero, 3
label_0x5978f8:
    a1 = sp + 0x6c;                                             // 0x005978f8: addiu $a1, $sp, 0x6c
label_0x5978fc:
    a2 = sp + 0x68;                                             // 0x005978fc: addiu $a2, $sp, 0x68
    func_00599230();  // 599230                                 // 0x00597900: jal 0x599230
    a3 = sp + 0x64;                                             // 0x00597904: addiu $a3, $sp, 0x64
    a1 = -1;                                                    // 0x00597908: addiu $a1, $zero, -1
    if (v0 != a1) goto label_0x59791c;                          // 0x0059790c: bne $v0, $a1, 0x59791c
    s3 = s2 & 0xffff;                                           // 0x00597910: andi $s3, $s2, 0xffff
    goto label_0x597a38;                                        // 0x00597914: b 0x597a38
    v0 = 0;                                                     // 0x00597918: move $v0, $zero
label_0x59791c:
    s2 = s3 & 0x8000;                                           // 0x0059791c: andi $s2, $s3, 0x8000
    if (s2 == 0) goto label_0x59794c;                           // 0x00597920: beqz $s2, 0x59794c
    /* nop */                                                   // 0x00597924: nop 
    a0 = *(int32_t*)((sp) + 0x68);                              // 0x00597928: lw $a0, 0x68($sp)
    if (a0 != a1) goto label_0x59793c;                          // 0x0059792c: bne $a0, $a1, 0x59793c
    v0 = 0;                                                     // 0x00597930: move $v0, $zero
    goto label_0x597a3c;                                        // 0x00597934: b 0x597a3c
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00597938: ld $ra, 0x50($sp)
label_0x59793c:
    func_005998e0();  // 5998e0                                 // 0x0059793c: jal 0x5998e0
    /* nop */                                                   // 0x00597940: nop 
    goto label_0x597970;                                        // 0x00597944: b 0x597970
    s4 = v0;                                                    // 0x00597948: move $s4, $v0
label_0x59794c:
    v1 = *(int32_t*)((sp) + 0x6c);                              // 0x0059794c: lw $v1, 0x6c($sp)
    if (v1 != a1) goto label_0x597960;                          // 0x00597950: bne $v1, $a1, 0x597960
    a0 = v0;                                                    // 0x00597954: move $a0, $v0
    goto label_0x597a38;                                        // 0x00597958: b 0x597a38
    v0 = 0;                                                     // 0x0059795c: move $v0, $zero
label_0x597960:
    func_00599020();  // 599020                                 // 0x00597960: jal 0x599020
    /* nop */                                                   // 0x00597964: nop 
    v1 = *(int32_t*)((sp) + 0x6c);                              // 0x00597968: lw $v1, 0x6c($sp)
    s4 = v0 + v1;                                               // 0x0059796c: addu $s4, $v0, $v1
label_0x597970:
    a0 = s1;                                                    // 0x00597970: move $a0, $s1
    func_00599290();  // 599290                                 // 0x00597974: jal 0x599290
    a1 = s0;                                                    // 0x00597978: move $a1, $s0
    *(uint32_t*)((sp) + 0x64) = v0;                             // 0x0059797c: sw $v0, 0x64($sp)
    v0 = 0xffff << 16;                                          // 0x00597980: lui $v0, 0xffff
    v0 = 0xffff7fff;  // v0 | 0x7fff                            // 0x00597984: ori $v0, $v0, 0x7fff
    v0 = s3 & v0;                                               // 0x00597988: and $v0, $s3, $v0
    v0 = s4 + v0;                                               // 0x0059798c: addu $v0, $s4, $v0
    s3 = v0 + 1;                                                // 0x00597990: addiu $s3, $v0, 1
    v0 = *(uint8_t*)((v0) + 1);                                 // 0x00597994: lbu $v0, 1($v0)
    if (v0 == 0) goto label_0x5979d0;                           // 0x00597998: beqz $v0, 0x5979d0
    v1 = v0 & 0xff;                                             // 0x0059799c: andi $v1, $v0, 0xff
    v0 = *(int32_t*)((sp) + 0x64);                              // 0x005979a0: lw $v0, 0x64($sp)
    if (v1 != v0) goto label_0x5979d0;                          // 0x005979a4: bne $v1, $v0, 0x5979d0
    /* nop */                                                   // 0x005979a8: nop 
    if (s2 == 0) goto label_0x5979c8;                           // 0x005979ac: beqz $s2, 0x5979c8
    v0 = 3;                                                     // 0x005979b0: addiu $v0, $zero, 3
    func_0059a090();  // 59a090                                 // 0x005979b4: jal 0x59a090
    a0 = *(int32_t*)((sp) + 0x68);                              // 0x005979b8: lw $a0, 0x68($sp)
    func_0059a1a0();  // 59a1a0                                 // 0x005979bc: jal 0x59a1a0
    /* nop */                                                   // 0x005979c0: nop 
    v0 = 3;                                                     // 0x005979c4: addiu $v0, $zero, 3
label_0x5979c8:
    goto label_0x597a38;                                        // 0x005979c8: b 0x597a38
    /* nop */                                                   // 0x005979cc: nop 
label_0x5979d0:
    v1 = *(int32_t*)((sp) + 0x64);                              // 0x005979d0: lw $v1, 0x64($sp)
    v0 = 0xff;                                                  // 0x005979d4: addiu $v0, $zero, 0xff
    v1 = v1 + 1;                                                // 0x005979d8: addiu $v1, $v1, 1
    if (v1 != v0) goto label_0x5979f8;                          // 0x005979dc: bne $v1, $v0, 0x5979f8
    *(uint32_t*)((sp) + 0x64) = v1;                             // 0x005979e0: sw $v1, 0x64($sp)
    a0 = s1;                                                    // 0x005979e4: move $a0, $s1
    func_00597ae0();  // 597ae0                                 // 0x005979e8: jal 0x597ae0
    a1 = s0;                                                    // 0x005979ec: move $a1, $s0
    v0 = 1;                                                     // 0x005979f0: addiu $v0, $zero, 1
    *(uint32_t*)((sp) + 0x64) = v0;                             // 0x005979f4: sw $v0, 0x64($sp)
label_0x5979f8:
    v0 = *(int32_t*)((sp) + 0x64);                              // 0x005979f8: lw $v0, 0x64($sp)
    if (s2 == 0) goto label_0x597a1c;                           // 0x005979fc: beqz $s2, 0x597a1c
    *(uint8_t*)(s3) = v0;                                       // 0x00597a00: sb $v0, 0($s3)
    func_0059a090();  // 59a090                                 // 0x00597a04: jal 0x59a090
    a0 = *(int32_t*)((sp) + 0x68);                              // 0x00597a08: lw $a0, 0x68($sp)
    func_0059a1a0();  // 59a1a0                                 // 0x00597a0c: jal 0x59a1a0
    /* nop */                                                   // 0x00597a10: nop 
    goto label_0x597a28;                                        // 0x00597a14: b 0x597a28
    a2 = *(int32_t*)((sp) + 0x64);                              // 0x00597a18: lw $a2, 0x64($sp)
label_0x597a1c:
    func_005990e0();  // 5990e0                                 // 0x00597a1c: jal 0x5990e0
    /* nop */                                                   // 0x00597a20: nop 
    a2 = *(int32_t*)((sp) + 0x64);                              // 0x00597a24: lw $a2, 0x64($sp)
label_0x597a28:
    a0 = s1;                                                    // 0x00597a28: move $a0, $s1
    func_00599300();  // 599300                                 // 0x00597a2c: jal 0x599300
    a1 = s0;                                                    // 0x00597a30: move $a1, $s0
    v0 = 3;                                                     // 0x00597a34: addiu $v0, $zero, 3
label_0x597a38:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00597a38: ld $ra, 0x50($sp)
label_0x597a3c:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00597a3c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00597a40: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00597a44: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00597a48: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00597a4c: lq $s0, 0($sp)
    return;                                                     // 0x00597a50: jr $ra
    sp = sp + 0x70;                                             // 0x00597a54: addiu $sp, $sp, 0x70
}