void func_0059e380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0059e380: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x0059e384: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0059e388: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059e38c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0059e390: move $s0, $a0
    func_0063b190();  // 63b190                                 // 0x0059e394: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0059e398: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x59e3a8;                           // 0x0059e39c: beqz $v0, 0x59e3a8
    /* nop */                                                   // 0x0059e3a0: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0059e3a4: sb $zero, 0xa($s0)
label_0x59e3a8:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0059e3a8: lbu $v1, 0xa($s0)
    if (v1 == 0) goto label_0x59e3bc;                           // 0x0059e3ac: beqz $v1, 0x59e3bc
    /* nop */                                                   // 0x0059e3b0: nop 
    goto label_0x59e41c;                                        // 0x0059e3b4: b 0x59e41c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059e3b8: ld $ra, 0x10($sp)
label_0x59e3bc:
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0059e3bc: lw $v1, 0xbb8($s0)
    v0 = 0x21 << 16;                                            // 0x0059e3c0: lui $v0, 0x21
    a0 = s0;                                                    // 0x0059e3c4: move $a0, $s0
    a1 = 0;                                                     // 0x0059e3c8: move $a1, $zero
    v0 = v1 | v0;                                               // 0x0059e3cc: or $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0059e3d0: sw $v0, 0xbb8($s0)
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x0059e3d4: sh $zero, 0x540($s0)
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x0059e3d8: lw $v0, 0xbb8($s0)
    v0 = v0 | 0x40;                                             // 0x0059e3dc: ori $v0, $v0, 0x40
    func_005ca1f0();  // 5ca1f0                                 // 0x0059e3e0: jal 0x5ca1f0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0059e3e4: sw $v0, 0xbb8($s0)
    v1 = 0xa0;                                                  // 0x0059e3e8: addiu $v1, $zero, 0xa0
    v0 = 4;                                                     // 0x0059e3ec: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0059e3f0: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x0059e3f4: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0059e3f8: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0059e3fc: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0059e400: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0059e404: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0059e408: sb $zero, 0xb($s0)
    a0 = s0;                                                    // 0x0059e40c: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x0059e410: jal 0x65d140
    a1 = 1;                                                     // 0x0059e414: addiu $a1, $zero, 1
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059e418: ld $ra, 0x10($sp)
label_0x59e41c:
    s0 = *(vec128_t*)(sp);                                      // 0x0059e41c: lq $s0, 0($sp)
    return;                                                     // 0x0059e420: jr $ra
    sp = sp + 0x20;                                             // 0x0059e424: addiu $sp, $sp, 0x20
}