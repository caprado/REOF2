void func_006c4340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006c4340: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006c4344: sd $ra, 0($sp)
    func_006def58();  // 6def58                                 // 0x006c4348: jal 0x6def58
    a0 = 0x14;                                                  // 0x006c434c: addiu $a0, $zero, 0x14
    v1 = v0;                                                    // 0x006c4350: move $v1, $v0
    if (v1 == 0) goto label_0x6c4378;                           // 0x006c4354: beqz $v1, 0x6c4378
    v0 = 0;                                                     // 0x006c4358: move $v0, $zero
    v0 = 1;                                                     // 0x006c435c: addiu $v0, $zero, 1
    *(uint32_t*)((v1) + 4) = 0;                                 // 0x006c4360: sw $zero, 4($v1)
    *(uint32_t*)((v1) + 0x10) = v0;                             // 0x006c4364: sw $v0, 0x10($v1)
    *(uint32_t*)((v1) + 0xc) = 0;                               // 0x006c4368: sw $zero, 0xc($v1)
    v0 = v1;                                                    // 0x006c436c: move $v0, $v1
    *(uint32_t*)((v1) + 8) = 0;                                 // 0x006c4370: sw $zero, 8($v1)
    *(uint32_t*)(v1) = 0;                                       // 0x006c4374: sw $zero, 0($v1)
label_0x6c4378:
    ra = *(int64_t*)(sp);                                       // 0x006c4378: ld $ra, 0($sp)
    return;                                                     // 0x006c437c: jr $ra
    sp = sp + 0x10;                                             // 0x006c4380: addiu $sp, $sp, 0x10
}