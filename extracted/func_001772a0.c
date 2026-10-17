void func_001772a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001772a0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x001772a4: sd $s3, 0x18($sp)
    s3 = *(int32_t*)(a2);                                       // 0x001772a8: lw $s3, 0($a2)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x001772ac: sd $ra, 0x28($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x001772b0: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x001772b4: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001772b8: sd $s1, 8($sp)
    s1 = s3;                                                    // 0x001772bc: move $s1, $s3
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001772c0: sd $s2, 0x10($sp)
    s2 = 8;                                                     // 0x001772c4: addiu $s2, $zero, 8
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x001772c8: sd $s4, 0x20($sp)
    s4 = a0;                                                    // 0x001772cc: move $s4, $a0
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x001772d0: sw $zero, 8($s0)
    /* nop */                                                   // 0x001772d4: nop 
label_0x1772d8:
    a0 = s0;                                                    // 0x001772d8: move $a0, $s0
    s2 = s2 + -1;                                               // 0x001772dc: addiu $s2, $s2, -1
    s0 = s0 + 0x44;                                             // 0x001772e0: addiu $s0, $s0, 0x44
    a1 = *(int32_t*)(s1);                                       // 0x001772e4: lw $a1, 0($s1)
    func_00177358();  // 177358                                 // 0x001772e8: jal 0x177358
    s1 = s1 + 4;                                                // 0x001772ec: addiu $s1, $s1, 4
    if (s2 >= 0) { *(uint32_t*)((s0) + 8) = 0; goto label_0x1772d8; }  // 0x001772f0: bgezl $s2, 0x1772d8
    /* (delay slot executed only when the branch above is taken) */  // 0x001772f4: sw $zero, 8($s0)
    a1 = s3;                                                    // 0x001772f8: move $a1, $s3
    func_001773a0();  // 1773a0                                 // 0x001772fc: jal 0x1773a0
    a0 = s4;                                                    // 0x00177300: move $a0, $s4
    if (v0 == 0) goto label_0x177338;                           // 0x00177304: beqz $v0, 0x177338
    a0 = s4;                                                    // 0x00177308: move $a0, $s4
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0017730c: ld $s4, 0x20($sp)
    a1 = 0xff00 << 16;                                          // 0x00177310: lui $a1, 0xff00
    s0 = *(int64_t*)(sp);                                       // 0x00177314: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00177318: ld $s1, 8($sp)
    a1 = 0xff000302;  // a1 | 0x302                             // 0x0017731c: ori $a1, $a1, 0x302
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00177320: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00177324: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x00177328: ld $ra, 0x28($sp)
    return func_001698d0();  // Tail call                       // 0x0017732c: j 0x1698d0
    sp = sp + 0x30;                                             // 0x00177330: addiu $sp, $sp, 0x30
    /* nop */                                                   // 0x00177334: nop 
label_0x177338:
    s0 = *(int64_t*)(sp);                                       // 0x00177338: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017733c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00177340: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00177344: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00177348: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0017734c: ld $ra, 0x28($sp)
    return;                                                     // 0x00177350: jr $ra
    sp = sp + 0x30;                                             // 0x00177354: addiu $sp, $sp, 0x30
}