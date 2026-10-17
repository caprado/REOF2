void func_00672320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00672320: addiu $sp, $sp, -0x50
    v0 = 0x80;                                                  // 0x00672324: addiu $v0, $zero, 0x80
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00672328: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0067232c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00672330: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00672334: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00672338: sq $s0, 0($sp)
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x0067233c: lh $v1, -0x61b0($gp)
    s1 = *(uint16_t*)((a0) + 4);                                // 0x00672340: lhu $s1, 4($a0)
    s0 = *(int32_t*)((a0) + 8);                                 // 0x00672344: lw $s0, 8($a0)
    if (v1 != v0) goto label_0x672358;                          // 0x00672348: bne $v1, $v0, 0x672358
    s2 = *(int32_t*)(a0);                                       // 0x0067234c: lw $s2, 0($a0)
    goto label_0x6723c8;                                        // 0x00672350: b 0x6723c8
    v0 = 0;                                                     // 0x00672354: move $v0, $zero
label_0x672358:
    goto label_0x6723c0;                                        // 0x00672358: b 0x6723c0
    s3 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x0067235c: lw $s3, -0x61a8($gp)
label_0x672360:
    v1 = *(uint8_t*)((s3) + 0x30);                              // 0x00672360: lbu $v1, 0x30($s3)
    v0 = 5;                                                     // 0x00672364: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x6723bc;                          // 0x00672368: bne $v1, $v0, 0x6723bc
    /* nop */                                                   // 0x0067236c: nop 
    v0 = *(int32_t*)((s3) + 0x40);                              // 0x00672370: lw $v0, 0x40($s3)
    if (v0 != s2) goto label_0x6723b4;                          // 0x00672374: bne $v0, $s2, 0x6723b4
    a0 = s3;                                                    // 0x00672378: move $a0, $s3
    func_0059a7c0();  // 59a7c0                                 // 0x0067237c: jal 0x59a7c0
    /* nop */                                                   // 0x00672380: nop 
    v0 = 1;                                                     // 0x00672384: addiu $v0, $zero, 1
    s0 = s0 & 7;                                                // 0x00672388: andi $s0, $s0, 7
    *(uint8_t*)((s3) + 0x3c) = v0;                              // 0x0067238c: sb $v0, 0x3c($s3)
    *(uint16_t*)((s3) + 0x50) = s1;                             // 0x00672390: sh $s1, 0x50($s3)
    v0 = v0 << s0;                                              // 0x00672394: sllv $v0, $v0, $s0
    v1 = *(uint8_t*)((s3) + 0x6d);                              // 0x00672398: lbu $v1, 0x6d($s3)
    a0 = v0 & 0xff;                                             // 0x0067239c: andi $a0, $v0, 0xff
    v0 = s0 << 1;                                               // 0x006723a0: sll $v0, $s0, 1
    v0 = s3 + v0;                                               // 0x006723a4: addu $v0, $s3, $v0
    v1 = v1 | a0;                                               // 0x006723a8: or $v1, $v1, $a0
    *(uint8_t*)((s3) + 0x6d) = v1;                              // 0x006723ac: sb $v1, 0x6d($s3)
    *(uint16_t*)((v0) + 0x58) = s1;                             // 0x006723b0: sh $s1, 0x58($v0)
label_0x6723b4:
    goto label_0x6723c0;                                        // 0x006723b4: b 0x6723c0
    s3 = *(int32_t*)((s3) + 0x28);                              // 0x006723b8: lw $s3, 0x28($s3)
label_0x6723bc:
    s3 = *(int32_t*)((s3) + 0x28);                              // 0x006723bc: lw $s3, 0x28($s3)
label_0x6723c0:
    if (s3 != 0) goto label_0x672360;                           // 0x006723c0: bnez $s3, 0x672360
    v0 = 0;                                                     // 0x006723c4: move $v0, $zero
label_0x6723c8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006723c8: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006723cc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006723d0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006723d4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006723d8: lq $s0, 0($sp)
    return;                                                     // 0x006723dc: jr $ra
    sp = sp + 0x50;                                             // 0x006723e0: addiu $sp, $sp, 0x50
}