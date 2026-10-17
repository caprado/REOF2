void func_006b68f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b68f0: addiu $sp, $sp, -0x50
    at = 0x76 << 16;                                            // 0x006b68f4: lui $at, 0x76
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006b68f8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006b68fc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006b6900: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006b6904: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006b6908: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006b690c: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x006b6910: sq $s0, 0($sp)
    v1 = g_00767128;  // Global at 0x00767128                   // 0x006b6914: lw $v1, 0x7128($at)
    s0 = 0x76 << 16;                                            // 0x006b6918: lui $s0, 0x76
    if (v1 == 0) goto label_0x6b69d4;                           // 0x006b691c: beqz $v1, 0x6b69d4
    s0 = 0x00767110;  // s0 + 0x7110                            // 0x006b6920: addiu $s0, $s0, 0x7110
    at = 0x31 << 16;                                            // 0x006b6924: lui $at, 0x31
    v1 = 1;                                                     // 0x006b6928: addiu $v1, $zero, 1
    a0 = g_003137f5;  // Global at 0x003137f5                   // 0x006b692c: lbu $a0, 0x37f5($at)
    if (a0 != v1) goto label_0x6b69d4;                          // 0x006b6930: bne $a0, $v1, 0x6b69d4
    a0 = a1;                                                    // 0x006b6934: move $a0, $a1
    func_006b68b0();  // 6b68b0                                 // 0x006b6938: jal 0x6b68b0
    /* nop */                                                   // 0x006b693c: nop 
    a0 = a3;                                                    // 0x006b6940: move $a0, $a3
    func_006b6890();  // 6b6890                                 // 0x006b6944: jal 0x6b6890
    a1 = t0;                                                    // 0x006b6948: move $a1, $t0
    if (t1 != v1) goto label_0x6b6968;                          // 0x006b694c: bne $t1, $v1, 0x6b6968
    /* nop */                                                   // 0x006b6950: nop 
    v1 = 0x8080 << 16;                                          // 0x006b6954: lui $v1, 0x8080
    func_006b68c0();  // 6b68c0                                 // 0x006b6958: jal 0x6b68c0
    a0 = 0x80808080;  // v1 | 0x8080                            // 0x006b695c: ori $a0, $v1, 0x8080
    goto label_0x6b6978;                                        // 0x006b6960: b 0x6b6978
    s1 = 0;                                                     // 0x006b6964: move $s1, $zero
label_0x6b6968:
    v1 = 0x4080 << 16;                                          // 0x006b6968: lui $v1, 0x4080
    func_006b68c0();  // 6b68c0                                 // 0x006b696c: jal 0x6b68c0
    a0 = 0x40808080;  // v1 | 0x8080                            // 0x006b6970: ori $a0, $v1, 0x8080
    s1 = 0;                                                     // 0x006b6974: move $s1, $zero
label_0x6b6978:
    goto label_0x6b69cc;                                        // 0x006b6978: b 0x6b69cc
    v1 = (s1 < s2) ? 1 : 0;                                     // 0x006b697c: slt $v1, $s1, $s2
label_0x6b6980:
    a2 = *(int32_t*)((s0) + 0x34);                              // 0x006b6980: lw $a2, 0x34($s0)
    a0 = s0;                                                    // 0x006b6984: move $a0, $s0
    func_006b68d0();  // 6b68d0                                 // 0x006b6988: jal 0x6b68d0
    a1 = s3;                                                    // 0x006b698c: move $a1, $s3
    a1 = a2;                                                    // 0x006b6990: move $a1, $a2
    a3 = 0;                                                     // 0x006b6994: move $a3, $zero
    func_006b88a0();  // 6b88a0                                 // 0x006b6998: jal 0x6b88a0
    a2 = v0;                                                    // 0x006b699c: move $a2, $v0
    v1 = *(int32_t*)((s0) + 0x48);                              // 0x006b69a0: lw $v1, 0x48($s0)
    s3 = s3 + 1;                                                // 0x006b69a4: addiu $s3, $s3, 1
    s1 = s1 + 1;                                                // 0x006b69a8: addiu $s1, $s1, 1
    v1 = v1 + 1;                                                // 0x006b69ac: addiu $v1, $v1, 1
    *(uint32_t*)((s0) + 0x48) = v1;                             // 0x006b69b0: sw $v1, 0x48($s0)
    a0 = *(int32_t*)((s0) + 0x50);                              // 0x006b69b4: lw $a0, 0x50($s0)
    v1 = *(int32_t*)((s0) + 0x58);                              // 0x006b69b8: lw $v1, 0x58($s0)
    v1 = v1 + a0;                                               // 0x006b69bc: addu $v1, $v1, $a0
    *(uint32_t*)((s0) + 0x58) = v1;                             // 0x006b69c0: sw $v1, 0x58($s0)
    *(uint32_t*)((s0) + 0x34) = v0;                             // 0x006b69c4: sw $v0, 0x34($s0)
    v1 = (s1 < s2) ? 1 : 0;                                     // 0x006b69c8: slt $v1, $s1, $s2
label_0x6b69cc:
    if (v1 != 0) goto label_0x6b6980;                           // 0x006b69cc: bnez $v1, 0x6b6980
    /* nop */                                                   // 0x006b69d0: nop 
label_0x6b69d4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b69d4: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006b69d8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006b69dc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006b69e0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b69e4: lq $s0, 0($sp)
    return;                                                     // 0x006b69e8: jr $ra
    sp = sp + 0x50;                                             // 0x006b69ec: addiu $sp, $sp, 0x50
}