void func_006173e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006173e0: addiu $sp, $sp, -0x20
    v0 = 0x400 << 16;                                           // 0x006173e4: lui $v0, 0x400
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006173e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006173ec: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006173f0: lw $v1, 0xbb8($a0)
    v0 = v1 | v0;                                               // 0x006173f4: or $v0, $v1, $v0
    *(uint32_t*)((a0) + 0xbb8) = v0;                            // 0x006173f8: sw $v0, 0xbb8($a0)
    *(uint8_t*)((a0) + 0xbe8) = 0;                              // 0x006173fc: sb $zero, 0xbe8($a0)
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x00617400: lw $v0, 0xbb8($a0)
    v0 = v0 | 0x400;                                            // 0x00617404: ori $v0, $v0, 0x400
    *(uint32_t*)((a0) + 0xbb8) = v0;                            // 0x00617408: sw $v0, 0xbb8($a0)
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x0061740c: lw $v0, 0xbb8($a0)
    v0 = v0 | 0x8000;                                           // 0x00617410: ori $v0, $v0, 0x8000
    *(uint32_t*)((a0) + 0xbb8) = v0;                            // 0x00617414: sw $v0, 0xbb8($a0)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x00617418: lhu $v0, 0x546($a0)
    v0 = v0 | 0x4000;                                           // 0x0061741c: ori $v0, $v0, 0x4000
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00617420: sh $v0, 0x546($a0)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x00617424: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x617478;                           // 0x00617428: bnez $v0, 0x617478
    s0 = a0;                                                    // 0x0061742c: move $s0, $a0
    a1 = *(int32_t*)((s0) + 0xbbc);                             // 0x00617430: lw $a1, 0xbbc($s0)
    v1 = 0x40 << 16;                                            // 0x00617434: lui $v1, 0x40
    v0 = -2;                                                    // 0x00617438: addiu $v0, $zero, -2
    v1 = a1 | v1;                                               // 0x0061743c: or $v1, $a1, $v1
    *(uint32_t*)((s0) + 0xbbc) = v1;                            // 0x00617440: sw $v1, 0xbbc($s0)
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x00617444: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x00617448: ori $v1, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x0061744c: sb $v1, 0x115($s0)
    v1 = *(int16_t*)((s0) + 0x544);                             // 0x00617450: lh $v1, 0x544($s0)
    v0 = v1 & v0;                                               // 0x00617454: and $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x544) = v0;                            // 0x00617458: sh $v0, 0x544($s0)
    func_001afb80();  // 1afb80                                 // 0x0061745c: jal 0x1afb80
    *(uint32_t*)((s0) + 0xba8) = 0;                             // 0x00617460: sw $zero, 0xba8($s0)
    v1 = 1;                                                     // 0x00617464: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x617478;                          // 0x00617468: bne $v0, $v1, 0x617478
    /* nop */                                                   // 0x0061746c: nop 
    *(uint8_t*)((s0) + 0xfba) = 0;                              // 0x00617470: sb $zero, 0xfba($s0)
    *(uint16_t*)((s0) + 0xfb8) = 0;                             // 0x00617474: sh $zero, 0xfb8($s0)
label_0x617478:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00617478: lbu $v1, 9($s0)
    v0 = 0x72 << 16;                                            // 0x0061747c: lui $v0, 0x72
    v0 = 0x0071ea20;  // v0 + -0x15e0                           // 0x00617480: addiu $v0, $v0, -0x15e0
    v1 = v1 << 2;                                               // 0x00617484: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00617488: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0061748c: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00617490: jalr $v0
    a0 = s0;                                                    // 0x00617494: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00617498: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0061749c: lq $s0, 0($sp)
    return;                                                     // 0x006174a0: jr $ra
    sp = sp + 0x20;                                             // 0x006174a4: addiu $sp, $sp, 0x20
}