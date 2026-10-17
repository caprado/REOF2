void func_005bc010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005bc010: addiu $sp, $sp, -0x20
    v1 = 0xff;                                                  // 0x005bc014: addiu $v1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bc018: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bc01c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005bc020: sb $v1, 0x32($a0)
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x005bc024: lw $v0, 0xcb0($a0)
    v0 = v0 | 0x100;                                            // 0x005bc028: ori $v0, $v0, 0x100
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x005bc02c: sw $v0, 0xcb0($a0)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x005bc030: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x5bc058;                           // 0x005bc034: bnez $v0, 0x5bc058
    s0 = a0;                                                    // 0x005bc038: move $s0, $a0
    *(uint8_t*)((s0) + 0xce6) = v1;                             // 0x005bc03c: sb $v1, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v1;                             // 0x005bc040: sb $v1, 0xce5($s0)
    func_0057d400();  // 57d400                                 // 0x005bc044: jal 0x57d400
    *(uint8_t*)((s0) + 0xce4) = v1;                             // 0x005bc048: sb $v1, 0xce4($s0)
    *(float*)((s0) + 0xbc) = FPU_F0;  // Store float            // 0x005bc04c: swc1 $f0, 0xbc($s0)
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x005bc050: swc1 $f0, 0xb8($s0)
    *(float*)((s0) + 0xb4) = FPU_F0;  // Store float            // 0x005bc054: swc1 $f0, 0xb4($s0)
label_0x5bc058:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005bc058: lbu $v1, 9($s0)
    v0 = 0x72 << 16;                                            // 0x005bc05c: lui $v0, 0x72
    v0 = 0x0071a310;  // v0 + -0x5cf0                           // 0x005bc060: addiu $v0, $v0, -0x5cf0
    v1 = v1 << 2;                                               // 0x005bc064: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005bc068: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005bc06c: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005bc070: jalr $v0
    a0 = s0;                                                    // 0x005bc074: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bc078: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bc07c: lq $s0, 0($sp)
    return;                                                     // 0x005bc080: jr $ra
    sp = sp + 0x20;                                             // 0x005bc084: addiu $sp, $sp, 0x20
}