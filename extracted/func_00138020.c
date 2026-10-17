void func_00138020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00138020: addiu $sp, $sp, -0x20
    v0 = 0x20 << 16;                                            // 0x00138024: lui $v0, 0x20
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00138028: sd $s2, 0x10($sp)
    s2 = 0x002021c4;  // v0 + 0x21c4                            // 0x0013802c: addiu $s2, $v0, 0x21c4
    *(uint64_t*)(sp) = s0;                                      // 0x00138030: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00138034: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00138038: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0013803c: sd $ra, 0x18($sp)
    func_00141e50();  // 141e50                                 // 0x00138040: jal 0x141e50
    a0 = s2;                                                    // 0x00138044: move $a0, $s2
    s1 = 0;                                                     // 0x00138048: move $s1, $zero
    if (v0 == 0) goto label_0x13808c;                           // 0x0013804c: beqz $v0, 0x13808c
    a0 = 0 | 0x9600;                                            // 0x00138050: ori $a0, $zero, 0x9600
    func_00137ec8();  // 137ec8                                 // 0x00138054: jal 0x137ec8
    /* nop */                                                   // 0x00138058: nop 
    func_00101988();  // 101988                                 // 0x0013805c: jal 0x101988
    a0 = s0;                                                    // 0x00138060: move $a0, $s0
    a0 = 0 | 0x9601;                                            // 0x00138064: ori $a0, $zero, 0x9601
    func_00137ec8();  // 137ec8                                 // 0x00138068: jal 0x137ec8
    s0 = v0;                                                    // 0x0013806c: move $s0, $v0
    if (s0 != 0) { g_002021c4 = 0;  // Global at 0x002021c4 goto label_0x138088; }  // 0x00138070: bnezl $s0, 0x138088
    /* (delay slot executed only when the branch above is taken) */  // 0x00138074: sw $zero, 0($s2)
    func_00101b08();  // 101b08                                 // 0x00138078: jal 0x101b08
    /* nop */                                                   // 0x0013807c: nop 
    s1 = v0;                                                    // 0x00138080: move $s1, $v0
    g_002021c4 = 0;  // Global at 0x002021c4                    // 0x00138084: sw $zero, 0($s2)
label_0x138088:
    v0 = s1;                                                    // 0x00138088: move $v0, $s1
label_0x13808c:
    s0 = *(int64_t*)(sp);                                       // 0x0013808c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00138090: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00138094: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00138098: ld $ra, 0x18($sp)
    return;                                                     // 0x0013809c: jr $ra
    sp = sp + 0x20;                                             // 0x001380a0: addiu $sp, $sp, 0x20
}