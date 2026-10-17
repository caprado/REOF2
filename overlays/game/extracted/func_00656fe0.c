void func_00656fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00656fe0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00656fe4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00656fe8: sq $s0, 0($sp)
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x00656fec: lh $v0, 0x540($a0)
    if (v0 > 0) goto label_0x657000;                            // 0x00656ff0: bgtz $v0, 0x657000
    s0 = a0;                                                    // 0x00656ff4: move $s0, $a0
    v0 = 0xff;                                                  // 0x00656ff8: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x00656ffc: sb $v0, 0x32($s0)
label_0x657000:
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00657000: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x00657004: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x00657008: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x0065700c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00657010: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00657014: sll $v1, $v1, 5
    v1 = v0 + v1;                                               // 0x00657018: addu $v1, $v0, $v1
    v0 = *(uint8_t*)(v1);                                       // 0x0065701c: lbu $v0, 0($v1)
    v0 = v0 | 0x10;                                             // 0x00657020: ori $v0, $v0, 0x10
    *(uint8_t*)(v1) = v0;                                       // 0x00657024: sb $v0, 0($v1)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00657028: lbu $v0, 0xa($s0)
    if (v0 != 0) goto label_0x6570ec;                           // 0x0065702c: bnez $v0, 0x6570ec
    a1 = 1;                                                     // 0x00657030: addiu $a1, $zero, 1
    v1 = 0xff;                                                  // 0x00657034: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x00657038: sb $a1, 1($s0)
    v0 = 2;                                                     // 0x0065703c: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0x54f) = a1;                             // 0x00657040: sb $a1, 0x54f($s0)
    *(uint8_t*)((s0) + 0xce7) = v1;                             // 0x00657044: sb $v1, 0xce7($s0)
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x00657048: lbu $v1, 5($s0)
    if (v1 == v0) goto label_0x65709c;                          // 0x0065704c: beq $v1, $v0, 0x65709c
    /* nop */                                                   // 0x00657050: nop 
    v0 = *(uint8_t*)((s0) + 0xbc4);                             // 0x00657054: lbu $v0, 0xbc4($s0)
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x00657058: lbu $v1, 0xbbb($s0)
    v0 = v0 + 1;                                                // 0x0065705c: addiu $v0, $v0, 1
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00657060: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x65707c;                           // 0x00657064: bnez $v0, 0x65707c
    a0 = s0;                                                    // 0x00657068: move $a0, $s0
    func_0065a670();  // 65a670                                 // 0x0065706c: jal 0x65a670
    a0 = s0;                                                    // 0x00657070: move $a0, $s0
    goto label_0x657088;                                        // 0x00657074: b 0x657088
    a0 = s0;                                                    // 0x00657078: move $a0, $s0
label_0x65707c:
    func_0065a670();  // 65a670                                 // 0x0065707c: jal 0x65a670
    a1 = 0;                                                     // 0x00657080: move $a1, $zero
    a0 = s0;                                                    // 0x00657084: move $a0, $s0
label_0x657088:
    func_0057d400();  // 57d400                                 // 0x00657088: jal 0x57d400
    /* nop */                                                   // 0x0065708c: nop 
    *(float*)((s0) + 0xbc) = FPU_F0;  // Store float            // 0x00657090: swc1 $f0, 0xbc($s0)
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x00657094: swc1 $f0, 0xb8($s0)
    *(float*)((s0) + 0xb4) = FPU_F0;  // Store float            // 0x00657098: swc1 $f0, 0xb4($s0)
label_0x65709c:
    func_001afb10();  // 1afb10                                 // 0x0065709c: jal 0x1afb10
    /* nop */                                                   // 0x006570a0: nop 
    v1 = 1;                                                     // 0x006570a4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6570cc;                          // 0x006570a8: bne $v0, $v1, 0x6570cc
    /* nop */                                                   // 0x006570ac: nop 
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x006570b0: lbu $v1, 5($s0)
    v0 = 2;                                                     // 0x006570b4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6570cc;                          // 0x006570b8: beq $v1, $v0, 0x6570cc
    a0 = s0;                                                    // 0x006570bc: move $a0, $s0
    func_006cc840();  // 6cc840                                 // 0x006570c0: jal 0x6cc840
    /* nop */                                                   // 0x006570c4: nop 
    *(uint8_t*)((s0) + 0x199) = v0;                             // 0x006570c8: sb $v0, 0x199($s0)
label_0x6570cc:
    v0 = *(uint8_t*)((s0) + 5);                                 // 0x006570cc: lbu $v0, 5($s0)
    if (v0 != 0) goto label_0x6570ec;                           // 0x006570d0: bnez $v0, 0x6570ec
    v1 = v0 << 2;                                               // 0x006570d4: sll $v1, $v0, 2
    v0 = 0x72 << 16;                                            // 0x006570d8: lui $v0, 0x72
    v0 = 0x00720940;  // v0 + 0x940                             // 0x006570dc: addiu $v0, $v0, 0x940
    v0 = v0 + v1;                                               // 0x006570e0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006570e4: lw $v0, 0($v0)
    *(uint32_t*)((s0) + 0x1a8) = v0;                            // 0x006570e8: sw $v0, 0x1a8($s0)
label_0x6570ec:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006570ec: lbu $v1, 9($s0)
    v0 = 0x72 << 16;                                            // 0x006570f0: lui $v0, 0x72
    v0 = 0x00720190;  // v0 + 0x190                             // 0x006570f4: addiu $v0, $v0, 0x190
    v1 = v1 << 2;                                               // 0x006570f8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006570fc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00657100: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00657104: jalr $v0
    a0 = s0;                                                    // 0x00657108: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0065710c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00657110: lq $s0, 0($sp)
    return;                                                     // 0x00657114: jr $ra
    sp = sp + 0x20;                                             // 0x00657118: addiu $sp, $sp, 0x20
}