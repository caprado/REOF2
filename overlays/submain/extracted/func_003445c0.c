/** @category game/physics @status complete @author caprado */
void func_003445c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x003445c0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x003445c4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x003445c8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x003445cc: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x003445d0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x003445d4: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x003445d8: move $s2, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x003445dc: sq $s0, 0($sp)
    s1 = sp + 0x64;                                             // 0x003445e0: addiu $s1, $sp, 0x64
    *(uint32_t*)((a3) + 0xc) = 0;                               // 0x003445e4: sw $zero, 0xc($a3)
    s0 = sp + 0x68;                                             // 0x003445e8: addiu $s0, $sp, 0x68
    *(uint32_t*)((a3) + 0x1c) = 0;                              // 0x003445ec: sw $zero, 0x1c($a3)
    a0 = sp + 0x60;                                             // 0x003445f0: addiu $a0, $sp, 0x60
    *(uint32_t*)((a3) + 0x2c) = 0;                              // 0x003445f4: sw $zero, 0x2c($a3)
    *(uint32_t*)((a3) + 0x30) = 0;                              // 0x003445f8: sw $zero, 0x30($a3)
    *(uint32_t*)((a3) + 0x34) = 0;                              // 0x003445fc: sw $zero, 0x34($a3)
    *(uint32_t*)((a3) + 0x38) = 0;                              // 0x00344600: sw $zero, 0x38($a3)
    *(uint32_t*)((a3) + 0x3c) = 0;                              // 0x00344604: sw $zero, 0x3c($a3)
    FPU_F1 = *(float*)(a1);  // Load float                      // 0x00344608: lwc1 $f1, 0($a1)
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x0034460c: lwc1 $f0, 0($a2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00344610: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x60) = FPU_F0;  // Store float            // 0x00344614: swc1 $f0, 0x60($sp)
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x00344618: lwc1 $f1, 4($a1)
    FPU_F0 = *(float*)((a2) + 4);  // Load float                // 0x0034461c: lwc1 $f0, 4($a2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00344620: sub.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00344624: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x00344628: lwc1 $f1, 8($a1)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x0034462c: lwc1 $f0, 8($a2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00344630: sub.s $f0, $f1, $f0
    func_00191b30();  // 191b30                                 // 0x00344634: jal 0x191b30
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x00344638: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x0034463c: lwc1 $f0, 0($s3)
    a0 = sp + 0x50;                                             // 0x00344640: addiu $a0, $sp, 0x50
    a1 = sp + 0x60;                                             // 0x00344644: addiu $a1, $sp, 0x60
    a2 = s3;                                                    // 0x00344648: move $a2, $s3
    *(float*)((s2) + 0x10) = FPU_F0;  // Store float            // 0x0034464c: swc1 $f0, 0x10($s2)
    FPU_F0 = *(float*)((s3) + 4);  // Load float                // 0x00344650: lwc1 $f0, 4($s3)
    *(float*)((s2) + 0x14) = FPU_F0;  // Store float            // 0x00344654: swc1 $f0, 0x14($s2)
    FPU_F0 = *(float*)((s3) + 8);  // Load float                // 0x00344658: lwc1 $f0, 8($s3)
    *(float*)((s2) + 0x18) = FPU_F0;  // Store float            // 0x0034465c: swc1 $f0, 0x18($s2)
    FPU_F0 = *(float*)((sp) + 0x60);  // Load float             // 0x00344660: lwc1 $f0, 0x60($sp)
    *(float*)((s2) + 0x20) = FPU_F0;  // Store float            // 0x00344664: swc1 $f0, 0x20($s2)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x00344668: lwc1 $f0, 0($s1)
    *(float*)((s2) + 0x24) = FPU_F0;  // Store float            // 0x0034466c: swc1 $f0, 0x24($s2)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x00344670: lwc1 $f0, 0($s0)
    func_00191c00();  // 191c00                                 // 0x00344674: jal 0x191c00
    *(float*)((s2) + 0x28) = FPU_F0;  // Store float            // 0x00344678: swc1 $f0, 0x28($s2)
    FPU_F0 = *(float*)((sp) + 0x50);  // Load float             // 0x0034467c: lwc1 $f0, 0x50($sp)
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x00344680: swc1 $f0, 0($s2)
    FPU_F0 = *(float*)((sp) + 0x54);  // Load float             // 0x00344684: lwc1 $f0, 0x54($sp)
    *(float*)((s2) + 4) = FPU_F0;  // Store float               // 0x00344688: swc1 $f0, 4($s2)
    FPU_F0 = *(float*)((sp) + 0x58);  // Load float             // 0x0034468c: lwc1 $f0, 0x58($sp)
    *(float*)((s2) + 8) = FPU_F0;  // Store float               // 0x00344690: swc1 $f0, 8($s2)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00344694: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00344698: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0034469c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x003446a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x003446a4: lq $s0, 0($sp)
    return;                                                     // 0x003446a8: jr $ra
    sp = sp + 0x70;                                             // 0x003446ac: addiu $sp, $sp, 0x70
}