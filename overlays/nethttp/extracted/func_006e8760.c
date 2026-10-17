void func_006e8760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006e8760: addiu $sp, $sp, -0x90
    v1 = 0x70 << 16;                                            // 0x006e8764: lui $v1, 0x70
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006e8768: sd $s0, 0x40($sp)
    v0 = g_00707bbc;  // Global at 0x00707bbc                   // 0x006e876c: lw $v0, 0x7bbc($v1)
    s0 = a0;                                                    // 0x006e8770: move $s0, $a0
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006e8774: sd $ra, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006e8778: sd $s3, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006e877c: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006e8780: sd $s1, 0x50($sp)
    if (v0 == 0) goto label_0x6e87f0;                           // 0x006e8784: beqz $v0, 0x6e87f0
    *(uint32_t*)((sp) + 0x30) = sp;                             // 0x006e8788: sw $sp, 0x30($sp)
    s2 = 0x71 << 16;                                            // 0x006e878c: lui $s2, 0x71
    v0 = 0x70 << 16;                                            // 0x006e8790: lui $v0, 0x70
    g_00707bbc = 0;  // Global at 0x00707bbc                    // 0x006e8794: sw $zero, 0x7bbc($v1)
    v0 = 0x00707a20;  // v0 + 0x7a20                            // 0x006e8798: addiu $v0, $v0, 0x7a20
    v1 = 0x0070f800;  // s2 + -0x800                            // 0x006e879c: addiu $v1, $s2, -0x800
    v0 = 0x00707b38;  // v0 + 0x118                             // 0x006e87a0: addiu $v0, $v0, 0x118
    v1 = 0x0070f81c;  // v1 + 0x1c                              // 0x006e87a4: addiu $v1, $v1, 0x1c
    s3 = 0x6f << 16;                                            // 0x006e87a8: lui $s3, 0x6f
    s1 = sp + 0x30;                                             // 0x006e87ac: addiu $s1, $sp, 0x30
    a0 = 7;                                                     // 0x006e87b0: addiu $a0, $zero, 7
    /* nop */                                                   // 0x006e87b4: nop 
label_0x6e87b8:
    *(uint32_t*)(v1) = v0;                                      // 0x006e87b8: sw $v0, 0($v1)
    a0 = a0 + -1;                                               // 0x006e87bc: addiu $a0, $a0, -1
    v1 = v1 + -4;                                               // 0x006e87c0: addiu $v1, $v1, -4
    v0 = v0 + -0x28;                                            // 0x006e87c4: addiu $v0, $v0, -0x28
    /* nop */                                                   // 0x006e87c8: nop 
    if (a0 >= 0) goto label_0x6e87b8;                           // 0x006e87cc: bgez $a0, 0x6e87b8
    /* nop */                                                   // 0x006e87d0: nop 
    a0 = s2 + -0x800;                                           // 0x006e87d4: addiu $a0, $s2, -0x800
    a1 = 8;                                                     // 0x006e87d8: addiu $a1, $zero, 8
    a2 = 4;                                                     // 0x006e87dc: addiu $a2, $zero, 4
    func_00108f48();  // 108f48                                 // 0x006e87e0: jal 0x108f48
    a3 = s3 + -0x39a8;                                          // 0x006e87e4: addiu $a3, $s3, -0x39a8
    goto label_0x6e8800;                                        // 0x006e87e8: b 0x6e8800
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x006e87ec: lbu $v1, 1($s0)
label_0x6e87f0:
    s2 = 0x71 << 16;                                            // 0x006e87f0: lui $s2, 0x71
    s3 = 0x6f << 16;                                            // 0x006e87f4: lui $s3, 0x6f
    s1 = sp + 0x30;                                             // 0x006e87f8: addiu $s1, $sp, 0x30
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x006e87fc: lbu $v1, 1($s0)
label_0x6e8800:
    a2 = 0x200 << 16;                                           // 0x006e8800: lui $a2, 0x200
    v0 = *(uint8_t*)(s0);                                       // 0x006e8804: lbu $v0, 0($s0)
    a0 = s1;                                                    // 0x006e8808: move $a0, $s1
    a1 = *(uint8_t*)((s0) + 2);                                 // 0x006e880c: lbu $a1, 2($s0)
    v1 = v1 << 8;  // 64-bit                                    // 0x006e8810: dsll $v1, $v1, 8
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006e8814: dsll $v0, $v0, 0x10
    v1 = v1 | a2;                                               // 0x006e8818: or $v1, $v1, $a2
    v0 = v0 | a1;                                               // 0x006e881c: or $v0, $v0, $a1
    t0 = s3 + -0x39a8;                                          // 0x006e8820: addiu $t0, $s3, -0x39a8
    v0 = v0 | v1;                                               // 0x006e8824: or $v0, $v0, $v1
    a1 = s2 + -0x800;                                           // 0x006e8828: addiu $a1, $s2, -0x800
    *(uint64_t*)((sp) + 8) = v0;                                // 0x006e882c: sd $v0, 8($sp)
    a2 = 8;                                                     // 0x006e8830: addiu $a2, $zero, 8
    func_006d8420();  // 6d8420                                 // 0x006e8834: jal 0x6d8420
    a3 = 4;                                                     // 0x006e8838: addiu $a3, $zero, 4
    if (v0 == 0) { v0 = 0; goto label_0x6e8858; }               // 0x006e883c: beqzl $v0, 0x6e8858
    /* (delay slot executed only when the branch above is taken) */  // 0x006e8840: move $v0, $zero
    v1 = *(int32_t*)(v0);                                       // 0x006e8844: lw $v1, 0($v0)
    v0 = *(int32_t*)(v1);                                       // 0x006e8848: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6e8858;                           // 0x006e884c: bnez $v0, 0x6e8858
    v0 = v1;                                                    // 0x006e8850: move $v0, $v1
    v0 = 0;                                                     // 0x006e8854: move $v0, $zero
label_0x6e8858:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006e8858: ld $ra, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006e885c: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006e8860: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006e8864: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006e8868: ld $s0, 0x40($sp)
    return;                                                     // 0x006e886c: jr $ra
    sp = sp + 0x90;                                             // 0x006e8870: addiu $sp, $sp, 0x90
}