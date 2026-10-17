void func_006bf378() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = (a1 < 0x80) ? 1 : 0;                                   // 0x006bf378: slti $v0, $a1, 0x80
    if (v0 == 0) goto label_0x6bf390;                           // 0x006bf37c: beqz $v0, 0x6bf390
    a2 = *(int32_t*)(a0);                                       // 0x006bf380: lw $a2, 0($a0)
    *(uint8_t*)(a2) = a1;                                       // 0x006bf384: sb $a1, 0($a2)
    goto label_0x6bf410;                                        // 0x006bf388: b 0x6bf410
    a2 = a2 + 1;                                                // 0x006bf38c: addiu $a2, $a2, 1
label_0x6bf390:
    v1 = a1;                                                    // 0x006bf390: move $v1, $a1
    if (v1 <= 0) goto label_0x6bf3c4;                           // 0x006bf394: blez $v1, 0x6bf3c4
    a3 = 0;                                                     // 0x006bf398: move $a3, $zero
    t0 = a2 + 1;                                                // 0x006bf39c: addiu $t0, $a2, 1
label_0x6bf3a0:
    v1 = v1 >> 8;                                               // 0x006bf3a0: sra $v1, $v1, 8
    a3 = a3 + 1;                                                // 0x006bf3a4: addiu $a3, $a3, 1
    /* nop */                                                   // 0x006bf3a8: nop 
    /* nop */                                                   // 0x006bf3ac: nop 
    /* nop */                                                   // 0x006bf3b0: nop 
    if (v1 > 0) goto label_0x6bf3a0;                            // 0x006bf3b4: bgtz $v1, 0x6bf3a0
    /* nop */                                                   // 0x006bf3b8: nop 
    goto label_0x6bf3cc;                                        // 0x006bf3bc: b 0x6bf3cc
    v0 = a3 | 0x80;                                             // 0x006bf3c0: ori $v0, $a3, 0x80
label_0x6bf3c4:
    t0 = a2 + 1;                                                // 0x006bf3c4: addiu $t0, $a2, 1
    v0 = a3 | 0x80;                                             // 0x006bf3c8: ori $v0, $a3, 0x80
label_0x6bf3cc:
    v1 = a3;                                                    // 0x006bf3cc: move $v1, $a3
    *(uint8_t*)(a2) = v0;                                       // 0x006bf3d0: sb $v0, 0($a2)
    a3 = v1 + -1;                                               // 0x006bf3d4: addiu $a3, $v1, -1
    if (v1 <= 0) goto label_0x6bf40c;                           // 0x006bf3d8: blez $v1, 0x6bf40c
    a2 = t0;                                                    // 0x006bf3dc: move $a2, $t0
    a2 = a2 + v1;                                               // 0x006bf3e0: addu $a2, $a2, $v1
    /* nop */                                                   // 0x006bf3e4: nop 
label_0x6bf3e8:
    v0 = t0 + a3;                                               // 0x006bf3e8: addu $v0, $t0, $a3
    v1 = a3;                                                    // 0x006bf3ec: move $v1, $a3
    *(uint8_t*)(v0) = a1;                                       // 0x006bf3f0: sb $a1, 0($v0)
    a3 = a3 + -1;                                               // 0x006bf3f4: addiu $a3, $a3, -1
    a1 = a1 >> 8;                                               // 0x006bf3f8: sra $a1, $a1, 8
    if (v1 > 0) goto label_0x6bf3e8;                            // 0x006bf3fc: bgtz $v1, 0x6bf3e8
    /* nop */                                                   // 0x006bf400: nop 
    return;                                                     // 0x006bf404: jr $ra
    *(uint32_t*)(a0) = a2;                                      // 0x006bf408: sw $a2, 0($a0)
label_0x6bf40c:
    a2 = a2 + v1;                                               // 0x006bf40c: addu $a2, $a2, $v1
label_0x6bf410:
    return;                                                     // 0x006bf410: jr $ra
    *(uint32_t*)(a0) = a2;                                      // 0x006bf414: sw $a2, 0($a0)
}