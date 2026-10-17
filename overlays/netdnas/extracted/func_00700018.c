void func_00700018() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00700018: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x0070001c: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00700020: sd $ra, 0x40($sp)
    func_006e0128();  // 6e0128                                 // 0x00700024: jal 0x6e0128
    a0 = 0x1c;                                                  // 0x00700028: addiu $a0, $zero, 0x1c
    s0 = v0;                                                    // 0x0070002c: move $s0, $v0
    if (s0 != 0) goto label_0x70005c;                           // 0x00700030: bnez $s0, 0x70005c
    v0 = 0xda;                                                  // 0x00700034: addiu $v0, $zero, 0xda
    a0 = 0xd;                                                   // 0x00700038: addiu $a0, $zero, 0xd
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x0070003c: sw $v0, 0x2c($sp)
    a1 = 0xcd;                                                  // 0x00700040: addiu $a1, $zero, 0xcd
    a2 = 0x21;                                                  // 0x00700044: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x00700048: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x0070004c: jal 0x6d2f80
    t0 = 0;                                                     // 0x00700050: move $t0, $zero
label_0x700054:
    goto label_0x7000c4;                                        // 0x00700054: b 0x7000c4
    v0 = 0;                                                     // 0x00700058: move $v0, $zero
label_0x70005c:
    func_006fe808();  // 6fe808                                 // 0x0070005c: jal 0x6fe808
    *(uint32_t*)(s0) = 0;                                       // 0x00700060: sw $zero, 0($s0)
    if (v0 == 0) goto label_0x700054;                           // 0x00700064: beqz $v0, 0x700054
    *(uint32_t*)((s0) + 4) = v0;                                // 0x00700068: sw $v0, 4($s0)
    func_006c0010();  // 6c0010                                 // 0x0070006c: jal 0x6c0010
    /* nop */                                                   // 0x00700070: nop 
    if (v0 == 0) goto label_0x700054;                           // 0x00700074: beqz $v0, 0x700054
    *(uint32_t*)((s0) + 8) = v0;                                // 0x00700078: sw $v0, 8($s0)
    func_006bf6f8();  // 6bf6f8                                 // 0x0070007c: jal 0x6bf6f8
    a0 = 0x17;                                                  // 0x00700080: addiu $a0, $zero, 0x17
    if (v0 == 0) goto label_0x700054;                           // 0x00700084: beqz $v0, 0x700054
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x00700088: sw $v0, 0xc($s0)
    *(uint32_t*)((s0) + 0x10) = 0;                              // 0x0070008c: sw $zero, 0x10($s0)
    func_006f8dc0();  // 6f8dc0                                 // 0x00700090: jal 0x6f8dc0
    a0 = 0;                                                     // 0x00700094: move $a0, $zero
    if (v0 == 0) goto label_0x700054;                           // 0x00700098: beqz $v0, 0x700054
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x0070009c: sw $v0, 0x14($s0)
    func_006f8dc0();  // 6f8dc0                                 // 0x007000a0: jal 0x6f8dc0
    a0 = 0;                                                     // 0x007000a4: move $a0, $zero
    if (v0 == 0) goto label_0x700054;                           // 0x007000a8: beqz $v0, 0x700054
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x007000ac: sw $v0, 0x18($s0)
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x007000b0: lw $a0, 0x14($s0)
    v1 = 0x70 << 16;                                            // 0x007000b4: lui $v1, 0x70
    v1 = 0x007002c8;  // v1 + 0x2c8                             // 0x007000b8: addiu $v1, $v1, 0x2c8
    v0 = s0;                                                    // 0x007000bc: move $v0, $s0
    *(uint32_t*)((a0) + 0x10) = v1;                             // 0x007000c0: sw $v1, 0x10($a0)
label_0x7000c4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007000c4: ld $ra, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x007000c8: ld $s0, 0x30($sp)
    return;                                                     // 0x007000cc: jr $ra
    sp = sp + 0x50;                                             // 0x007000d0: addiu $sp, $sp, 0x50
}