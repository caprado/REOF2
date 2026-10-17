void func_006df6e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006df6e8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006df6ec: sd $s0, 0x10($sp)
    a1 = sp | 4;                                                // 0x006df6f0: ori $a1, $sp, 4
    s0 = a0;                                                    // 0x006df6f4: move $s0, $a0
    a2 = sp | 8;                                                // 0x006df6f8: ori $a2, $sp, 8
    a0 = sp;                                                    // 0x006df6fc: move $a0, $sp
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006df700: sd $ra, 0x20($sp)
    func_006df680();  // 6df680                                 // 0x006df704: jal 0x6df680
    a3 = sp | 0xc;                                              // 0x006df708: ori $a3, $sp, 0xc
    if (v0 != 0) goto label_0x6df73c;                           // 0x006df70c: bnez $v0, 0x6df73c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006df710: ld $ra, 0x20($sp)
    a3 = *(int32_t*)((sp) + 4);                                 // 0x006df714: lw $a3, 4($sp)
    a1 = 0x71 << 16;                                            // 0x006df718: lui $a1, 0x71
    t0 = *(int32_t*)((sp) + 8);                                 // 0x006df71c: lw $t0, 8($sp)
    a0 = s0;                                                    // 0x006df720: move $a0, $s0
    t1 = *(int32_t*)((sp) + 0xc);                               // 0x006df724: lw $t1, 0xc($sp)
    a1 = 0x0070c5f8;  // a1 + -0x3a08                           // 0x006df728: addiu $a1, $a1, -0x3a08
    func_006c0c40();  // 6c0c40                                 // 0x006df72c: jal 0x6c0c40
    a2 = *(int32_t*)(sp);                                       // 0x006df730: lw $a2, 0($sp)
    v0 = 0;                                                     // 0x006df734: move $v0, $zero
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006df738: ld $ra, 0x20($sp)
label_0x6df73c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006df73c: ld $s0, 0x10($sp)
    return;                                                     // 0x006df740: jr $ra
    sp = sp + 0x30;                                             // 0x006df744: addiu $sp, $sp, 0x30
}