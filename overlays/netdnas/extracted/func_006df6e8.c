void func_006df6e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006df6e8: addiu $sp, $sp, -0x30
    t1 = 0;                                                     // 0x006df6ec: move $t1, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006df6f0: sd $s0, 0x10($sp)
    a3 = sp;                                                    // 0x006df6f4: move $a3, $sp
    s0 = a0;                                                    // 0x006df6f8: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006df6fc: sd $ra, 0x20($sp)
    *(uint32_t*)(sp) = 0;                                       // 0x006df700: sw $zero, 0($sp)
    func_006df780();  // 6df780                                 // 0x006df704: jal 0x6df780
    t0 = sp | 4;                                                // 0x006df708: ori $t0, $sp, 4
    a1 = v0;                                                    // 0x006df70c: move $a1, $v0
    if (a1 != 0) goto label_0x6df774;                           // 0x006df710: bnez $a1, 0x6df774
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006df714: ld $ra, 0x20($sp)
    func_006df3e0();  // 6df3e0                                 // 0x006df718: jal 0x6df3e0
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006df71c: lw $a0, 4($sp)
    a2 = *(int32_t*)((s0) + 4);                                 // 0x006df720: lw $a2, 4($s0)
    v1 = *(int32_t*)(sp);                                       // 0x006df724: lw $v1, 0($sp)
    a3 = a2 + -1;                                               // 0x006df728: addiu $a3, $a2, -1
    a1 = v1 + -1;                                               // 0x006df72c: addiu $a1, $v1, -1
    v0 = (a1 < a3) ? 1 : 0;                                     // 0x006df730: slt $v0, $a1, $a3
    if (v0 == 0) goto label_0x6df768;                           // 0x006df734: beqz $v0, 0x6df768
    v1 = a2 + -1;                                               // 0x006df738: addiu $v1, $a2, -1
    /* nop */                                                   // 0x006df73c: nop 
label_0x6df740:
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006df740: lw $v0, 0xc($s0)
    v1 = a1 << 2;                                               // 0x006df744: sll $v1, $a1, 2
    a1 = a1 + 1;                                                // 0x006df748: addiu $a1, $a1, 1
    v1 = v1 + v0;                                               // 0x006df74c: addu $v1, $v1, $v0
    a0 = (a1 < a3) ? 1 : 0;                                     // 0x006df750: slt $a0, $a1, $a3
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006df754: lw $v0, 4($v1)
    if (a0 != 0) goto label_0x6df740;                           // 0x006df758: bnez $a0, 0x6df740
    *(uint32_t*)(v1) = v0;                                      // 0x006df75c: sw $v0, 0($v1)
    a2 = *(int32_t*)((s0) + 4);                                 // 0x006df760: lw $a2, 4($s0)
    v1 = a2 + -1;                                               // 0x006df764: addiu $v1, $a2, -1
label_0x6df768:
    v0 = 0;                                                     // 0x006df768: move $v0, $zero
    *(uint32_t*)((s0) + 4) = v1;                                // 0x006df76c: sw $v1, 4($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006df770: ld $ra, 0x20($sp)
label_0x6df774:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006df774: ld $s0, 0x10($sp)
    return;                                                     // 0x006df778: jr $ra
    sp = sp + 0x30;                                             // 0x006df77c: addiu $sp, $sp, 0x30
}