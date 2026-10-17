void func_005545a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005545a0: addiu $sp, $sp, -0x20
    t0 = 0x5e << 16;                                            // 0x005545a4: lui $t0, 0x5e
    *(uint64_t*)(sp) = ra;                                      // 0x005545a8: sd $ra, 0($sp)
    a3 = 0x5e << 16;                                            // 0x005545ac: lui $a3, 0x5e
    t2 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005545b0: lw $t2, -0x5ddc($gp)
    t0 = 0x005dffc0;  // t0 + -0x40                             // 0x005545b4: addiu $t0, $t0, -0x40
    a3 = 0x005dffc1;  // a3 + -0x3f                             // 0x005545b8: addiu $a3, $a3, -0x3f
    v1 = 1;                                                     // 0x005545bc: addiu $v1, $zero, 1
    t1 = *(uint8_t*)((t2) + 0x23);                              // 0x005545c0: lbu $t1, 0x23($t2)
    a2 = *(int8_t*)((t2) + 0x34);                               // 0x005545c4: lb $a2, 0x34($t2)
    t1 = t1 << 1;                                               // 0x005545c8: sll $t1, $t1, 1
    t0 = t0 + t1;                                               // 0x005545cc: addu $t0, $t0, $t1
    a3 = a3 + t1;                                               // 0x005545d0: addu $a3, $a3, $t1
    a3 = *(uint8_t*)(a3);                                       // 0x005545d4: lbu $a3, 0($a3)
    if (a2 != v1) goto label_0x55460c;                          // 0x005545d8: bne $a2, $v1, 0x55460c
    t0 = *(uint8_t*)(t0);                                       // 0x005545dc: lbu $t0, 0($t0)
    v1 = *(uint8_t*)((t2) + 0x2a);                              // 0x005545e0: lbu $v1, 0x2a($t2)
    if (v1 != 0) goto label_0x55460c;                           // 0x005545e4: bnez $v1, 0x55460c
    /* nop */                                                   // 0x005545e8: nop 
    v1 = *(uint8_t*)((t2) + 0x28);                              // 0x005545ec: lbu $v1, 0x28($t2)
    a2 = t0 & 0xff;                                             // 0x005545f0: andi $a2, $t0, 0xff
    if (a2 != v1) goto label_0x55460c;                          // 0x005545f4: bne $a2, $v1, 0x55460c
    /* nop */                                                   // 0x005545f8: nop 
    v1 = *(uint8_t*)((t2) + 0x29);                              // 0x005545fc: lbu $v1, 0x29($t2)
    a2 = a3 & 0xff;                                             // 0x00554600: andi $a2, $a3, 0xff
    if (a2 == v1) goto label_0x5546e4;                          // 0x00554604: beq $a2, $v1, 0x5546e4
    /* nop */                                                   // 0x00554608: nop 
label_0x55460c:
    t1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0055460c: lw $t1, -0x5ddc($gp)
    t2 = (int64_t)a0 << 0x30;                                   // 0x00554610: dsll32 $t2, $a0, 0x10
    v1 = t0 & 0xff;                                             // 0x00554614: andi $v1, $t0, 0xff
    v0 = a3 & 0xff;                                             // 0x00554618: andi $v0, $a3, 0xff
    v1 = v1 << 2;                                               // 0x0055461c: sll $v1, $v1, 2
    t2 = (int64_t)t2 >> 0x30;                                   // 0x00554620: dsra32 $t2, $t2, 0x10
    t0 = v1 + v0;                                               // 0x00554624: addu $t0, $v1, $v0
    a0 = sp + 0x10;                                             // 0x00554628: addiu $a0, $sp, 0x10
    v0 = 0x5e << 16;                                            // 0x0055462c: lui $v0, 0x5e
    v1 = 0x5e << 16;                                            // 0x00554630: lui $v1, 0x5e
    v0 = 0x005de380;  // v0 + -0x1c80                           // 0x00554634: addiu $v0, $v0, -0x1c80
    v1 = 0x005de384;  // v1 + -0x1c7c                           // 0x00554638: addiu $v1, $v1, -0x1c7c
    a2 = *(int32_t*)(t1);                                       // 0x0055463c: lw $a2, 0($t1)
    a3 = *(int32_t*)((a2) + 8);                                 // 0x00554640: lw $a3, 8($a2)
    a3 = a3 + t0;                                               // 0x00554644: addu $a3, $a3, $t0
    a2 = *(int32_t*)((a2) + 4);                                 // 0x00554648: lw $a2, 4($a2)
    a3 = *(int8_t*)(a3);                                        // 0x0055464c: lb $a3, 0($a3)
    a3 = a3 << 3;                                               // 0x00554650: sll $a3, $a3, 3
    *(uint32_t*)((sp) + 0x18) = a1;                             // 0x00554654: sw $a1, 0x18($sp)
    a3 = a2 + a3;                                               // 0x00554658: addu $a3, $a2, $a3
    a1 = -0x1c;                                                 // 0x0055465c: addiu $a1, $zero, -0x1c
    FPU_F0 = *(float*)((t1) + 0x14);  // Load float             // 0x00554660: lwc1 $f0, 0x14($t1)
    FPU_F1 = *(float*)(a3);  // Load float                      // 0x00554664: lwc1 $f1, 0($a3)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00554668: mul.s $f0, $f1, $f0
    FPU_F0 = FPU_F12 + FPU_F0;                                  // 0x0055466c: add.s $f0, $f12, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00554670: cvt.w.s $f0, $f0
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00554674: mfc1 $a2, $f0
    /* nop */                                                   // 0x00554678: nop 
    *(uint16_t*)((sp) + 0x10) = a2;                             // 0x0055467c: sh $a2, 0x10($sp)
    a2 = *(uint16_t*)((a3) + 6);                                // 0x00554680: lhu $a2, 6($a3)
    FPU_F1 = *(float*)(a3);  // Load float                      // 0x00554684: lwc1 $f1, 0($a3)
    FPU_F0 = *(float*)((t1) + 0x14);  // Load float             // 0x00554688: lwc1 $f0, 0x14($t1)
    a2 = a2 << 3;                                               // 0x0055468c: sll $a2, $a2, 3
    v0 = v0 + a2;                                               // 0x00554690: addu $v0, $v0, $a2
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x00554694: lwc1 $f2, 0($v0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x00554698: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0055469c: mul.s $f0, $f0, $f1
    FPU_F0 = FPU_F12 + FPU_F0;                                  // 0x005546a0: add.s $f0, $f12, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005546a4: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005546a8: mfc1 $v0, $f0
    /* nop */                                                   // 0x005546ac: nop 
    *(uint16_t*)((sp) + 0x14) = v0;                             // 0x005546b0: sh $v0, 0x14($sp)
    v0 = *(int16_t*)((a3) + 4);                                 // 0x005546b4: lh $v0, 4($a3)
    v0 = t2 + v0;                                               // 0x005546b8: addu $v0, $t2, $v0
    *(uint16_t*)((sp) + 0x12) = v0;                             // 0x005546bc: sh $v0, 0x12($sp)
    a2 = *(uint16_t*)((a3) + 6);                                // 0x005546c0: lhu $a2, 6($a3)
    v0 = *(int16_t*)((a3) + 4);                                 // 0x005546c4: lh $v0, 4($a3)
    a2 = a2 << 3;                                               // 0x005546c8: sll $a2, $a2, 3
    v1 = v1 + a2;                                               // 0x005546cc: addu $v1, $v1, $a2
    v0 = t2 + v0;                                               // 0x005546d0: addu $v0, $t2, $v0
    v1 = *(int16_t*)(v1);                                       // 0x005546d4: lh $v1, 0($v1)
    v0 = v0 + v1;                                               // 0x005546d8: addu $v0, $v0, $v1
    func_00593b20();  // 593b20                                 // 0x005546dc: jal 0x593b20
    *(uint16_t*)((sp) + 0x16) = v0;                             // 0x005546e0: sh $v0, 0x16($sp)
label_0x5546e4:
    ra = *(int64_t*)(sp);                                       // 0x005546e4: ld $ra, 0($sp)
    return;                                                     // 0x005546e8: jr $ra
    sp = sp + 0x20;                                             // 0x005546ec: addiu $sp, $sp, 0x20
}