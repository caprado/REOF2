void func_00582350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x00582350: addiu $sp, $sp, -0x120
    a2 = 0x100;                                                 // 0x00582354: addiu $a2, $zero, 0x100
    *(uint64_t*)(sp) = ra;                                      // 0x00582358: sd $ra, 0($sp)
    func_00583800();  // 583800                                 // 0x0058235c: jal 0x583800
    a1 = sp + 0x10;                                             // 0x00582360: addiu $a1, $sp, 0x10
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582364: lw $v1, -0x5d74($gp)
    v0 = -0xa;                                                  // 0x00582368: addiu $v0, $zero, -0xa
    v1 = *(int8_t*)((v1) + 0x186);                              // 0x0058236c: lb $v1, 0x186($v1)
    if (v1 == v0) goto label_0x582380;                          // 0x00582370: beq $v1, $v0, 0x582380
    v0 = 0;                                                     // 0x00582374: move $v0, $zero
    goto label_0x5823ac;                                        // 0x00582378: b 0x5823ac
    ra = *(int64_t*)(sp);                                       // 0x0058237c: ld $ra, 0($sp)
label_0x582380:
    v0 = *(uint8_t*)((sp) + 0x10);                              // 0x00582380: lbu $v0, 0x10($sp)
    if (v0 != 0) goto label_0x582394;                           // 0x00582384: bnez $v0, 0x582394
    a0 = sp + 0x10;                                             // 0x00582388: addiu $a0, $sp, 0x10
    goto label_0x5823a8;                                        // 0x0058238c: b 0x5823a8
    v0 = 0;                                                     // 0x00582390: move $v0, $zero
label_0x582394:
    func_00583b20();  // 583b20                                 // 0x00582394: jal 0x583b20
    /* nop */                                                   // 0x00582398: nop 
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058239c: lw $v1, -0x5d74($gp)
    *(uint32_t*)((v1) + 0xe0c) = v0;                            // 0x005823a0: sw $v0, 0xe0c($v1)
    v0 = 0;                                                     // 0x005823a4: move $v0, $zero
label_0x5823a8:
    ra = *(int64_t*)(sp);                                       // 0x005823a8: ld $ra, 0($sp)
label_0x5823ac:
    return;                                                     // 0x005823ac: jr $ra
    sp = sp + 0x120;                                            // 0x005823b0: addiu $sp, $sp, 0x120
}