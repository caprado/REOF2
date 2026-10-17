void func_00170048() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00170048: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0017004c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00170050: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00170054: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00170058: sd $ra, 0x10($sp)
    func_00169af0();  // 169af0                                 // 0x0017005c: jal 0x169af0
    s1 = a1;                                                    // 0x00170060: move $s1, $a1
    a1 = 0xff00 << 16;                                          // 0x00170064: lui $a1, 0xff00
    if (v0 == 0) goto label_0x170088;                           // 0x00170068: beqz $v0, 0x170088
    a0 = 0;                                                     // 0x0017006c: move $a0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00170070: ld $s0, 0($sp)
    a1 = 0xff000188;  // a1 | 0x188                             // 0x00170074: ori $a1, $a1, 0x188
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00170078: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0017007c: ld $ra, 0x10($sp)
    return func_001698d0();  // Tail call                       // 0x00170080: j 0x1698d0
    sp = sp + 0x20;                                             // 0x00170084: addiu $sp, $sp, 0x20
label_0x170088:
    a1 = s1;                                                    // 0x00170088: move $a1, $s1
    func_00170190();  // 170190                                 // 0x0017008c: jal 0x170190
    a0 = s0;                                                    // 0x00170090: move $a0, $s0
    v1 = v0;                                                    // 0x00170094: move $v1, $v0
    a1 = 0xff00 << 16;                                          // 0x00170098: lui $a1, 0xff00
    if (v1 != 0) goto label_0x1700b8;                           // 0x0017009c: bnez $v1, 0x1700b8
    a0 = s0;                                                    // 0x001700a0: move $a0, $s0
    func_001698d0();  // 1698d0                                 // 0x001700a4: jal 0x1698d0
    a1 = 0xff000f30;  // a1 | 0xf30                             // 0x001700a8: ori $a1, $a1, 0xf30
    goto label_0x1700c8;                                        // 0x001700ac: b 0x1700c8
    v0 = *(int32_t*)((s0) + 0x974);                             // 0x001700b0: lw $v0, 0x974($s0)
    /* nop */                                                   // 0x001700b4: nop 
label_0x1700b8:
    v0 = *(int32_t*)((v1) + 4);                                 // 0x001700b8: lw $v0, 4($v1)
    v0 = v0 + 1;                                                // 0x001700bc: addiu $v0, $v0, 1
    *(uint32_t*)((v1) + 4) = v0;                                // 0x001700c0: sw $v0, 4($v1)
    v0 = *(int32_t*)((s0) + 0x974);                             // 0x001700c4: lw $v0, 0x974($s0)
label_0x1700c8:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001700c8: ld $s1, 8($sp)
    v0 = v0 + 1;                                                // 0x001700cc: addiu $v0, $v0, 1
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001700d0: ld $ra, 0x10($sp)
    *(uint32_t*)((s0) + 0x974) = v0;                            // 0x001700d4: sw $v0, 0x974($s0)
    s0 = *(int64_t*)(sp);                                       // 0x001700d8: ld $s0, 0($sp)
    return;                                                     // 0x001700dc: jr $ra
    sp = sp + 0x20;                                             // 0x001700e0: addiu $sp, $sp, 0x20
}