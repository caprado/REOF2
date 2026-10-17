void func_005e5020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e5020: addiu $sp, $sp, -0x20
    a2 = 0x1b;                                                  // 0x005e5024: addiu $a2, $zero, 0x1b
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e5028: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e502c: sq $s0, 0($sp)
    FPU_F12 = *(float*)((a0) + 0xbe4);  // Load float           // 0x005e5030: lwc1 $f12, 0xbe4($a0)
    a1 = *(int32_t*)((a0) + 0xca8);                             // 0x005e5034: lw $a1, 0xca8($a0)
    FPU_F13 = *(float*)((a0) + 0xbe8);  // Load float           // 0x005e5038: lwc1 $f13, 0xbe8($a0)
    func_006129c0();  // 6129c0                                 // 0x005e503c: jal 0x6129c0
    s0 = a0;                                                    // 0x005e5040: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005e5044: lbu $v1, 9($s0)
    v0 = 0x72 << 16;                                            // 0x005e5048: lui $v0, 0x72
    v0 = 0x0071cc80;  // v0 + -0x3380                           // 0x005e504c: addiu $v0, $v0, -0x3380
    v1 = v1 << 2;                                               // 0x005e5050: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005e5054: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005e5058: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005e505c: jalr $v0
    a0 = s0;                                                    // 0x005e5060: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e5064: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e5068: lq $s0, 0($sp)
    return;                                                     // 0x005e506c: jr $ra
    sp = sp + 0x20;                                             // 0x005e5070: addiu $sp, $sp, 0x20
}