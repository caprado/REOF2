void func_006b3910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b3910: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b3914: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b3918: sd $ra, 0x20($sp)
    s1 = a0;                                                    // 0x006b391c: move $s1, $a0
    if (s1 == 0) goto label_0x6b3944;                           // 0x006b3920: beqz $s1, 0x6b3944
    *(uint64_t*)(sp) = s0;                                      // 0x006b3924: sd $s0, 0($sp)
    func_0010ae00();  // 10ae00                                 // 0x006b3928: jal 0x10ae00
    a0 = s1;                                                    // 0x006b392c: move $a0, $s1
    func_006b97c0();  // 6b97c0                                 // 0x006b3930: jal 0x6b97c0
    a0 = v0 + 1;                                                // 0x006b3934: addiu $a0, $v0, 1
    s0 = v0;                                                    // 0x006b3938: move $s0, $v0
    if (s0 != 0) goto label_0x6b394c;                           // 0x006b393c: bnez $s0, 0x6b394c
    a1 = s1;                                                    // 0x006b3940: move $a1, $s1
label_0x6b3944:
    goto label_0x6b3958;                                        // 0x006b3944: b 0x6b3958
    v0 = 0;                                                     // 0x006b3948: move $v0, $zero
label_0x6b394c:
    func_0010ac68();  // 10ac68                                 // 0x006b394c: jal 0x10ac68
    a0 = s0;                                                    // 0x006b3950: move $a0, $s0
    v0 = s0;                                                    // 0x006b3954: move $v0, $s0
label_0x6b3958:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b3958: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b395c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b3960: ld $s0, 0($sp)
    return;                                                     // 0x006b3964: jr $ra
    sp = sp + 0x30;                                             // 0x006b3968: addiu $sp, $sp, 0x30
}