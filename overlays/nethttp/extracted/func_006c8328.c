void func_006c8328() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c8328: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c832c: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c8330: sd $s2, 0x20($sp)
    s1 = a0;                                                    // 0x006c8334: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c8338: sd $s0, 0($sp)
    s2 = a1;                                                    // 0x006c833c: move $s2, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006c8340: sd $ra, 0x30($sp)
    func_006def58();  // 6def58                                 // 0x006c8344: jal 0x6def58
    a0 = 0x78;                                                  // 0x006c8348: addiu $a0, $zero, 0x78
    s0 = v0;                                                    // 0x006c834c: move $s0, $v0
    if (s0 != 0) goto label_0x6c8360;                           // 0x006c8350: bnez $s0, 0x6c8360
    a0 = s0;                                                    // 0x006c8354: move $a0, $s0
    goto label_0x6c8390;                                        // 0x006c8358: b 0x6c8390
    v0 = 1;                                                     // 0x006c835c: addiu $v0, $zero, 1
label_0x6c8360:
    a1 = 0;                                                     // 0x006c8360: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006c8364: jal 0x107c70
    a2 = 0x20;                                                  // 0x006c8368: addiu $a2, $zero, 0x20
    v0 = s0 + 0x20;                                             // 0x006c836c: addiu $v0, $s0, 0x20
    *(uint32_t*)(s0) = s1;                                      // 0x006c8370: sw $s1, 0($s0)
    a0 = v0;                                                    // 0x006c8374: move $a0, $v0
    func_006c54f8();  // 6c54f8                                 // 0x006c8378: jal 0x6c54f8
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006c837c: sw $v0, 0x10($s0)
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x006c8380: sw $zero, 0x14($s0)
    v0 = 0;                                                     // 0x006c8384: move $v0, $zero
    *(uint32_t*)((s0) + 0x18) = 0;                              // 0x006c8388: sw $zero, 0x18($s0)
    *(uint32_t*)(s2) = s0;                                      // 0x006c838c: sw $s0, 0($s2)
label_0x6c8390:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c8390: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c8394: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c8398: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c839c: ld $s0, 0($sp)
    return;                                                     // 0x006c83a0: jr $ra
    sp = sp + 0x40;                                             // 0x006c83a4: addiu $sp, $sp, 0x40
}