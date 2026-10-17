void func_00545910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00545910: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00545914: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00545918: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054591c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00545920: move $s1, $a0
    s0 = a1;                                                    // 0x00545924: move $s0, $a1
    func_00545710();  // 545710                                 // 0x00545928: jal 0x545710
    a0 = 1;                                                     // 0x0054592c: addiu $a0, $zero, 1
    if (v0 != 0) goto label_0x545940;                           // 0x00545930: bnez $v0, 0x545940
    a0 = 1;                                                     // 0x00545934: addiu $a0, $zero, 1
    goto label_0x545958;                                        // 0x00545938: b 0x545958
    v0 = 0;                                                     // 0x0054593c: move $v0, $zero
label_0x545940:
    v1 = 5;                                                     // 0x00545940: addiu $v1, $zero, 5
    *(uint8_t*)(v0) = a0;                                       // 0x00545944: sb $a0, 0($v0)
    *(uint8_t*)((v0) + 2) = v1;                                 // 0x00545948: sb $v1, 2($v0)
    *(uint32_t*)((v0) + 0x14) = s0;                             // 0x0054594c: sw $s0, 0x14($v0)
    *(uint32_t*)((v0) + 0x18) = 0;                              // 0x00545950: sw $zero, 0x18($v0)
    *(uint32_t*)((v0) + 0x28) = s1;                             // 0x00545954: sw $s1, 0x28($v0)
label_0x545958:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00545958: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054595c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00545960: lq $s0, 0($sp)
    return;                                                     // 0x00545964: jr $ra
    sp = sp + 0x30;                                             // 0x00545968: addiu $sp, $sp, 0x30
}