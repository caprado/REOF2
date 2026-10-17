void func_006215a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006215a0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006215a4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006215a8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x006215ac: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x6215d0;                           // 0x006215b0: bnez $v0, 0x6215d0
    s0 = a0;                                                    // 0x006215b4: move $s0, $a0
    func_00624330();  // 624330                                 // 0x006215b8: jal 0x624330
    /* nop */                                                   // 0x006215bc: nop 
    if (v0 == 0) goto label_0x6215d0;                           // 0x006215c0: beqz $v0, 0x6215d0
    /* nop */                                                   // 0x006215c4: nop 
    goto label_0x62161c;                                        // 0x006215c8: b 0x62161c
    v0 = 1;                                                     // 0x006215cc: addiu $v0, $zero, 1
label_0x6215d0:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006215d0: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6215f4;                           // 0x006215d4: bnez $v0, 0x6215f4
    a0 = s0;                                                    // 0x006215d8: move $a0, $s0
    func_00623e60();  // 623e60                                 // 0x006215dc: jal 0x623e60
    /* nop */                                                   // 0x006215e0: nop 
    if (v0 == 0) goto label_0x6215f4;                           // 0x006215e4: beqz $v0, 0x6215f4
    /* nop */                                                   // 0x006215e8: nop 
    goto label_0x62161c;                                        // 0x006215ec: b 0x62161c
    v0 = 1;                                                     // 0x006215f0: addiu $v0, $zero, 1
label_0x6215f4:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006215f4: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x62161c;                           // 0x006215f8: bnez $v0, 0x62161c
    v0 = 0;                                                     // 0x006215fc: move $v0, $zero
    func_00624940();  // 624940                                 // 0x00621600: jal 0x624940
    a0 = s0;                                                    // 0x00621604: move $a0, $s0
    if (v0 == 0) goto label_0x621618;                           // 0x00621608: beqz $v0, 0x621618
    /* nop */                                                   // 0x0062160c: nop 
    goto label_0x62161c;                                        // 0x00621610: b 0x62161c
    v0 = 1;                                                     // 0x00621614: addiu $v0, $zero, 1
label_0x621618:
    v0 = 0;                                                     // 0x00621618: move $v0, $zero
label_0x62161c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062161c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00621620: lq $s0, 0($sp)
    return;                                                     // 0x00621624: jr $ra
    sp = sp + 0x20;                                             // 0x00621628: addiu $sp, $sp, 0x20
}