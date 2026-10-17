void func_0017b020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0017b020: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x0017b024: sd $s1, 0x38($sp)
    s1 = a1;                                                    // 0x0017b028: move $s1, $a1
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x0017b02c: sd $s2, 0x40($sp)
    s2 = s1 + 4;                                                // 0x0017b030: addiu $s2, $s1, 4
    *(uint64_t*)((sp) + 0x48) = s3;                             // 0x0017b034: sd $s3, 0x48($sp)
    s3 = a0;                                                    // 0x0017b038: move $s3, $a0
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x0017b03c: sd $s4, 0x50($sp)
    s4 = a2;                                                    // 0x0017b040: move $s4, $a2
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x0017b044: sd $s0, 0x30($sp)
    a0 = sp;                                                    // 0x0017b048: move $a0, $sp
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x0017b04c: sd $ra, 0x58($sp)
    v1 = *(int32_t*)((s1) + 0x48);                              // 0x0017b050: lw $v1, 0x48($s1)
    a3 = *(int32_t*)((s1) + 0x44);                              // 0x0017b054: lw $a3, 0x44($s1)
    v0 = (unsigned)v1 >> 0x1f;                                  // 0x0017b058: srl $v0, $v1, 0x1f
    t0 = *(int32_t*)((s3) + 8);                                 // 0x0017b05c: lw $t0, 8($s3)
    a1 = *(int32_t*)(s2);                                       // 0x0017b060: lw $a1, 0($s2)
    v0 = v1 + v0;                                               // 0x0017b064: addu $v0, $v1, $v0
    v0 = v0 >> 1;                                               // 0x0017b068: sra $v0, $v0, 1
    *(uint32_t*)((sp) + 0x14) = a3;                             // 0x0017b06c: sw $a3, 0x14($sp)
    *(uint32_t*)(sp) = a1;                                      // 0x0017b070: sw $a1, 0($sp)
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x0017b074: sw $v0, 0x18($sp)
    *(uint32_t*)((sp) + 4) = a3;                                // 0x0017b078: sw $a3, 4($sp)
    *(uint32_t*)((sp) + 8) = v1;                                // 0x0017b07c: sw $v1, 8($sp)
    if (t0 != 0) goto label_0x17b098;                           // 0x0017b080: bnez $t0, 0x17b098
    *(uint32_t*)((sp) + 0x10) = s4;                             // 0x0017b084: sw $s4, 0x10($sp)
    v0 = *(int32_t*)((s2) + 4);                                 // 0x0017b088: lw $v0, 4($s2)
    v0 = v0 << 2;                                               // 0x0017b08c: sll $v0, $v0, 2
    goto label_0x17b09c;                                        // 0x0017b090: b 0x17b09c
    *(uint32_t*)((sp) + 0x1c) = v0;                             // 0x0017b094: sw $v0, 0x1c($sp)
label_0x17b098:
    *(uint32_t*)((sp) + 0x1c) = t0;                             // 0x0017b098: sw $t0, 0x1c($sp)
label_0x17b09c:
    s0 = sp + 0x10;                                             // 0x0017b09c: addiu $s0, $sp, 0x10
    func_0014f488();  // 14f488                                 // 0x0017b0a0: jal 0x14f488
    a1 = s0;                                                    // 0x0017b0a4: move $a1, $s0
    a1 = s0;                                                    // 0x0017b0a8: move $a1, $s0
    a2 = *(int32_t*)((s1) + 0x48);                              // 0x0017b0ac: lw $a2, 0x48($s1)
    a0 = sp;                                                    // 0x0017b0b0: move $a0, $sp
    v1 = *(int32_t*)((s1) + 0x44);                              // 0x0017b0b4: lw $v1, 0x44($s1)
    a3 = *(int32_t*)((s3) + 8);                                 // 0x0017b0b8: lw $a3, 8($s3)
    v0 = *(int32_t*)(s2);                                       // 0x0017b0bc: lw $v0, 0($s2)
    *(uint32_t*)((sp) + 0x14) = v1;                             // 0x0017b0c0: sw $v1, 0x14($sp)
    *(uint32_t*)(sp) = v0;                                      // 0x0017b0c4: sw $v0, 0($sp)
    *(uint32_t*)((sp) + 0x10) = s4;                             // 0x0017b0c8: sw $s4, 0x10($sp)
    *(uint32_t*)((sp) + 0x18) = a2;                             // 0x0017b0cc: sw $a2, 0x18($sp)
    *(uint32_t*)((sp) + 4) = v1;                                // 0x0017b0d0: sw $v1, 4($sp)
    if (a3 != 0) goto label_0x17b0f0;                           // 0x0017b0d4: bnez $a3, 0x17b0f0
    *(uint32_t*)((sp) + 8) = a2;                                // 0x0017b0d8: sw $a2, 8($sp)
    v0 = *(int32_t*)((s2) + 4);                                 // 0x0017b0dc: lw $v0, 4($s2)
    v0 = v0 << 2;                                               // 0x0017b0e0: sll $v0, $v0, 2
    goto label_0x17b0f4;                                        // 0x0017b0e4: b 0x17b0f4
    *(uint32_t*)((sp) + 0x1c) = v0;                             // 0x0017b0e8: sw $v0, 0x1c($sp)
    /* nop */                                                   // 0x0017b0ec: nop 
label_0x17b0f0:
    *(uint32_t*)((sp) + 0x1c) = a3;                             // 0x0017b0f0: sw $a3, 0x1c($sp)
label_0x17b0f4:
    func_0014fcc0();  // 14fcc0                                 // 0x0017b0f4: jal 0x14fcc0
    a2 = *(int32_t*)((s3) + 0x3c);                              // 0x0017b0f8: lw $a2, 0x3c($s3)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0017b0fc: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x0017b100: ld $s1, 0x38($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x0017b104: ld $s2, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x48);                              // 0x0017b108: ld $s3, 0x48($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x0017b10c: ld $s4, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x0017b110: ld $ra, 0x58($sp)
    return;                                                     // 0x0017b114: jr $ra
    sp = sp + 0x60;                                             // 0x0017b118: addiu $sp, $sp, 0x60
}