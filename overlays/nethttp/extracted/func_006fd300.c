void func_006fd300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006fd300: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006fd304: sd $s0, 0x30($sp)
    s0 = 0x71 << 16;                                            // 0x006fd308: lui $s0, 0x71
    *(uint32_t*)(sp) = a0;                                      // 0x006fd30c: sw $a0, 0($sp)
    a0 = g_00708ad8;  // Global at 0x00708ad8                   // 0x006fd310: lw $a0, -0x7528($s0)
    if (a0 == 0) goto label_0x6fd330;                           // 0x006fd314: beqz $a0, 0x6fd330
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006fd318: sd $ra, 0x40($sp)
    func_006f8218();  // 6f8218                                 // 0x006fd31c: jal 0x6f8218
    a1 = sp;                                                    // 0x006fd320: move $a1, $sp
    v1 = v0;                                                    // 0x006fd324: move $v1, $v0
    if (v1 >= 0) goto label_0x6fd338;                           // 0x006fd328: bgez $v1, 0x6fd338
    v0 = g_00708ad8;  // Global at 0x00708ad8                   // 0x006fd32c: lw $v0, -0x7528($s0)
label_0x6fd330:
    goto label_0x6fd348;                                        // 0x006fd330: b 0x6fd348
    v0 = 0;                                                     // 0x006fd334: move $v0, $zero
label_0x6fd338:
    v1 = v1 << 2;                                               // 0x006fd338: sll $v1, $v1, 2
    a0 = *(int32_t*)((v0) + 4);                                 // 0x006fd33c: lw $a0, 4($v0)
    v1 = v1 + a0;                                               // 0x006fd340: addu $v1, $v1, $a0
    v0 = *(int32_t*)(v1);                                       // 0x006fd344: lw $v0, 0($v1)
label_0x6fd348:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006fd348: ld $ra, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006fd34c: ld $s0, 0x30($sp)
    return;                                                     // 0x006fd350: jr $ra
    sp = sp + 0x50;                                             // 0x006fd354: addiu $sp, $sp, 0x50
}