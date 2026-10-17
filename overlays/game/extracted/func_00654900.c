void func_00654900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00654900: addiu $sp, $sp, -0x20
    a2 = 0x11;                                                  // 0x00654904: addiu $a2, $zero, 0x11
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00654908: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0065490c: sq $s0, 0($sp)
    FPU_F12 = *(float*)((a0) + 0xbe4);  // Load float           // 0x00654910: lwc1 $f12, 0xbe4($a0)
    a1 = *(int32_t*)((a0) + 0xca8);                             // 0x00654914: lw $a1, 0xca8($a0)
    FPU_F13 = *(float*)((a0) + 0xbe8);  // Load float           // 0x00654918: lwc1 $f13, 0xbe8($a0)
    func_006129c0();  // 6129c0                                 // 0x0065491c: jal 0x6129c0
    s0 = a0;                                                    // 0x00654920: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00654924: lbu $v1, 9($s0)
    v0 = (v1 < 3) ? 1 : 0;                                      // 0x00654928: slti $v0, $v1, 3
    if (v0 != 0) goto label_0x654940;                           // 0x0065492c: bnez $v0, 0x654940
    v0 = 0xb;                                                   // 0x00654930: addiu $v0, $zero, 0xb
    at = (v1 < 7) ? 1 : 0;                                      // 0x00654934: slti $at, $v1, 7
    if (at != 0) goto label_0x654958;                           // 0x00654938: bnez $at, 0x654958
    a0 = s0;                                                    // 0x0065493c: move $a0, $s0
label_0x654940:
    if (v1 == v0) goto label_0x654954;                          // 0x00654940: beq $v1, $v0, 0x654954
    /* nop */                                                   // 0x00654944: nop 
    v0 = 0xc;                                                   // 0x00654948: addiu $v0, $zero, 0xc
    if (v1 != v0) goto label_0x654960;                          // 0x0065494c: bne $v1, $v0, 0x654960
    /* nop */                                                   // 0x00654950: nop 
label_0x654954:
    a0 = s0;                                                    // 0x00654954: move $a0, $s0
label_0x654958:
    func_00612150();  // 612150                                 // 0x00654958: jal 0x612150
    a1 = 0xfa;                                                  // 0x0065495c: addiu $a1, $zero, 0xfa
label_0x654960:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00654960: lbu $v0, 0xa($s0)
    if (v0 != 0) goto label_0x654a34;                           // 0x00654964: bnez $v0, 0x654a34
    a1 = 1;                                                     // 0x00654968: addiu $a1, $zero, 1
    v1 = 0xff;                                                  // 0x0065496c: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x00654970: sb $a1, 1($s0)
    v0 = 2;                                                     // 0x00654974: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0x54f) = a1;                             // 0x00654978: sb $a1, 0x54f($s0)
    *(uint8_t*)((s0) + 0xce7) = v1;                             // 0x0065497c: sb $v1, 0xce7($s0)
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x00654980: lbu $v1, 5($s0)
    if (v1 == v0) goto label_0x6549e4;                          // 0x00654984: beq $v1, $v0, 0x6549e4
    /* nop */                                                   // 0x00654988: nop 
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x0065498c: lbu $v0, 9($s0)
    at = (v0 < 0xa) ? 1 : 0;                                    // 0x00654990: slti $at, $v0, 0xa
    if (at == 0) goto label_0x6549e4;                           // 0x00654994: beqz $at, 0x6549e4
    /* nop */                                                   // 0x00654998: nop 
    v0 = *(uint8_t*)((s0) + 0xbc4);                             // 0x0065499c: lbu $v0, 0xbc4($s0)
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006549a0: lbu $v1, 0xbbb($s0)
    v0 = v0 + 1;                                                // 0x006549a4: addiu $v0, $v0, 1
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x006549a8: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x6549c4;                           // 0x006549ac: bnez $v0, 0x6549c4
    a0 = s0;                                                    // 0x006549b0: move $a0, $s0
    func_0065a670();  // 65a670                                 // 0x006549b4: jal 0x65a670
    a0 = s0;                                                    // 0x006549b8: move $a0, $s0
    goto label_0x6549d0;                                        // 0x006549bc: b 0x6549d0
    a0 = s0;                                                    // 0x006549c0: move $a0, $s0
label_0x6549c4:
    func_0065a670();  // 65a670                                 // 0x006549c4: jal 0x65a670
    a1 = 0;                                                     // 0x006549c8: move $a1, $zero
    a0 = s0;                                                    // 0x006549cc: move $a0, $s0
label_0x6549d0:
    func_0057d400();  // 57d400                                 // 0x006549d0: jal 0x57d400
    /* nop */                                                   // 0x006549d4: nop 
    *(float*)((s0) + 0xbc) = FPU_F0;  // Store float            // 0x006549d8: swc1 $f0, 0xbc($s0)
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x006549dc: swc1 $f0, 0xb8($s0)
    *(float*)((s0) + 0xb4) = FPU_F0;  // Store float            // 0x006549e0: swc1 $f0, 0xb4($s0)
label_0x6549e4:
    func_001afb10();  // 1afb10                                 // 0x006549e4: jal 0x1afb10
    /* nop */                                                   // 0x006549e8: nop 
    v1 = 1;                                                     // 0x006549ec: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x654a14;                          // 0x006549f0: bne $v0, $v1, 0x654a14
    /* nop */                                                   // 0x006549f4: nop 
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x006549f8: lbu $v1, 5($s0)
    v0 = 2;                                                     // 0x006549fc: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x654a14;                          // 0x00654a00: beq $v1, $v0, 0x654a14
    a0 = s0;                                                    // 0x00654a04: move $a0, $s0
    func_006cc840();  // 6cc840                                 // 0x00654a08: jal 0x6cc840
    /* nop */                                                   // 0x00654a0c: nop 
    *(uint8_t*)((s0) + 0x199) = v0;                             // 0x00654a10: sb $v0, 0x199($s0)
label_0x654a14:
    v0 = *(uint8_t*)((s0) + 5);                                 // 0x00654a14: lbu $v0, 5($s0)
    if (v0 != 0) goto label_0x654a34;                           // 0x00654a18: bnez $v0, 0x654a34
    v1 = v0 << 2;                                               // 0x00654a1c: sll $v1, $v0, 2
    v0 = 0x72 << 16;                                            // 0x00654a20: lui $v0, 0x72
    v0 = 0x00720940;  // v0 + 0x940                             // 0x00654a24: addiu $v0, $v0, 0x940
    v0 = v0 + v1;                                               // 0x00654a28: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00654a2c: lw $v0, 0($v0)
    *(uint32_t*)((s0) + 0x1a8) = v0;                            // 0x00654a30: sw $v0, 0x1a8($s0)
label_0x654a34:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00654a34: lbu $v1, 9($s0)
    v0 = 0x72 << 16;                                            // 0x00654a38: lui $v0, 0x72
    v0 = 0x00720130;  // v0 + 0x130                             // 0x00654a3c: addiu $v0, $v0, 0x130
    v1 = v1 << 2;                                               // 0x00654a40: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00654a44: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00654a48: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00654a4c: jalr $v0
    a0 = s0;                                                    // 0x00654a50: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00654a54: lbu $v1, 9($s0)
    at = (v1 < 7) ? 1 : 0;                                      // 0x00654a58: slti $at, $v1, 7
    if (at == 0) goto label_0x654a6c;                           // 0x00654a5c: beqz $at, 0x654a6c
    a0 = s0;                                                    // 0x00654a60: move $a0, $s0
    func_0065a590();  // 65a590                                 // 0x00654a64: jal 0x65a590
    /* nop */                                                   // 0x00654a68: nop 
label_0x654a6c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00654a6c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00654a70: lq $s0, 0($sp)
    return;                                                     // 0x00654a74: jr $ra
    sp = sp + 0x20;                                             // 0x00654a78: addiu $sp, $sp, 0x20
}