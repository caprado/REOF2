void func_0059b000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0059b000: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0059b004: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0059b008: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0059b00c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059b010: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059b014: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059b018: sq $s1, 0x10($sp)
    s2 = a1 + 0x16;                                             // 0x0059b01c: addiu $s2, $a1, 0x16
    *(vec128_t*)(sp) = s0;                                      // 0x0059b020: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x0059b024: move $s1, $zero
    s5 = *(int16_t*)(a1);                                       // 0x0059b028: lh $s5, 0($a1)
    s4 = *(int64_t*)((a1) + 8);                                 // 0x0059b02c: ld $s4, 8($a1)
    s3 = *(int16_t*)((a1) + 0x14);                              // 0x0059b030: lh $s3, 0x14($a1)
    goto label_0x59b08c;                                        // 0x0059b034: b 0x59b08c
    s0 = 0;                                                     // 0x0059b038: move $s0, $zero
label_0x59b03c:
    func_0059d7e0();  // 59d7e0                                 // 0x0059b03c: jal 0x59d7e0
    /* nop */                                                   // 0x0059b040: nop 
    if (v0 == 0) goto label_0x59b098;                           // 0x0059b044: beqz $v0, 0x59b098
    /* nop */                                                   // 0x0059b048: nop 
    if (s1 != 0) goto label_0x59b058;                           // 0x0059b04c: bnez $s1, 0x59b058
    /* nop */                                                   // 0x0059b050: nop 
    s1 = v0;                                                    // 0x0059b054: move $s1, $v0
label_0x59b058:
    *(uint16_t*)(v0) = s5;                                      // 0x0059b058: sh $s5, 0($v0)
    v1 = *(uint8_t*)(s2);                                       // 0x0059b05c: lbu $v1, 0($s2)
    *(uint8_t*)((v0) + 2) = v1;                                 // 0x0059b060: sb $v1, 2($v0)
    v1 = *(uint8_t*)((s2) + 1);                                 // 0x0059b064: lbu $v1, 1($s2)
    *(uint8_t*)((v0) + 3) = v1;                                 // 0x0059b068: sb $v1, 3($v0)
    *(uint64_t*)((v0) + 8) = s4;                                // 0x0059b06c: sd $s4, 8($v0)
    v1 = *(uint16_t*)((s2) + 4);                                // 0x0059b070: lhu $v1, 4($s2)
    *(uint16_t*)((v0) + 0x10) = v1;                             // 0x0059b074: sh $v1, 0x10($v0)
    if (s0 == 0) goto label_0x59b084;                           // 0x0059b078: beqz $s0, 0x59b084
    *(uint32_t*)((v0) + 0x14) = 0;                              // 0x0059b07c: sw $zero, 0x14($v0)
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x0059b080: sw $v0, 0x14($s0)
label_0x59b084:
    s0 = v0;                                                    // 0x0059b084: move $s0, $v0
    s2 = s2 + 6;                                                // 0x0059b088: addiu $s2, $s2, 6
label_0x59b08c:
    v0 = s3;                                                    // 0x0059b08c: move $v0, $s3
    if (v0 != 0) goto label_0x59b03c;                           // 0x0059b090: bnez $v0, 0x59b03c
    s3 = s3 + -1;                                               // 0x0059b094: addiu $s3, $s3, -1
label_0x59b098:
    v0 = s1;                                                    // 0x0059b098: move $v0, $s1
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0059b09c: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0059b0a0: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0059b0a4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059b0a8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059b0ac: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059b0b0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059b0b4: lq $s0, 0($sp)
    return;                                                     // 0x0059b0b8: jr $ra
    sp = sp + 0x70;                                             // 0x0059b0bc: addiu $sp, $sp, 0x70
}