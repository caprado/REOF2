void func_00627920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00627920: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00627924: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00627928: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0062792c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00627930: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00627934: sq $s0, 0($sp)
    s1 = s2 + 0x114;                                            // 0x00627938: addiu $s1, $s2, 0x114
    goto label_0x627958;                                        // 0x0062793c: b 0x627958
    s0 = 0;                                                     // 0x00627940: move $s0, $zero
label_0x627944:
    v0 = s0 << 2;                                               // 0x00627944: sll $v0, $s0, 2
    v0 = s1 + v0;                                               // 0x00627948: addu $v0, $s1, $v0
    func_00626ab0();  // 626ab0                                 // 0x0062794c: jal 0x626ab0
    a0 = *(int32_t*)((v0) + 0x20);                              // 0x00627950: lw $a0, 0x20($v0)
    s0 = s0 + 1;                                                // 0x00627954: addiu $s0, $s0, 1
label_0x627958:
    v1 = *(uint8_t*)((s2) + 0x31);                              // 0x00627958: lbu $v1, 0x31($s2)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x0062795c: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x627944;                           // 0x00627960: bnez $v1, 0x627944
    /* nop */                                                   // 0x00627964: nop 
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00627968: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0062796c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00627970: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00627974: lq $s0, 0($sp)
    return;                                                     // 0x00627978: jr $ra
    sp = sp + 0x40;                                             // 0x0062797c: addiu $sp, $sp, 0x40
}