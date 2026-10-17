void func_006c5020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c5020: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006c5024: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c5028: sd $s0, 0x10($sp)
    s1 = a1;                                                    // 0x006c502c: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006c5030: sd $ra, 0x30($sp)
    func_006ccda0();  // 6ccda0                                 // 0x006c5034: jal 0x6ccda0
    s0 = a0;                                                    // 0x006c5038: move $s0, $a0
    v0 = *(int32_t*)((v0) + 0xc);                               // 0x006c503c: lw $v0, 0xc($v0)
    if (s0 != 0) goto label_0x6c5054;                           // 0x006c5040: bnez $s0, 0x6c5054
    if (s1 == 0) s1 = sp;                                       // 0x006c5044: movz $s1, $sp, $s1
    /* call function at address in v0 */                        // 0x006c5048: jalr $v0
    /* nop */                                                   // 0x006c504c: nop 
    s0 = v0;                                                    // 0x006c5050: move $s0, $v0
label_0x6c5054:
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006c5054: lw $v0, 0x10($s0)
    a0 = s0;                                                    // 0x006c5058: move $a0, $s0
    /* call function at address in v0 */                        // 0x006c505c: jalr $v0
    a1 = s1;                                                    // 0x006c5060: move $a1, $s1
    if (v0 != 0) goto label_0x6c5070;                           // 0x006c5064: bnez $v0, 0x6c5070
    v0 = 0;                                                     // 0x006c5068: move $v0, $zero
    v0 = *(int32_t*)(s1);                                       // 0x006c506c: lw $v0, 0($s1)
label_0x6c5070:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c5070: ld $ra, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006c5074: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c5078: ld $s0, 0x10($sp)
    return;                                                     // 0x006c507c: jr $ra
    sp = sp + 0x40;                                             // 0x006c5080: addiu $sp, $sp, 0x40
}