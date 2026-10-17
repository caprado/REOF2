void func_0054e820() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0054e820: addiu $sp, $sp, -0x90
    a2 = 0x71 << 16;                                            // 0x0054e824: lui $a2, 0x71
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0054e828: sd $ra, 0x20($sp)
    a2 = 0x007173d0;  // a2 + 0x73d0                            // 0x0054e82c: addiu $a2, $a2, 0x73d0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054e830: sq $s1, 0x10($sp)
    a1 = sp + 0x80;                                             // 0x0054e834: addiu $a1, $sp, 0x80
    *(vec128_t*)(sp) = s0;                                      // 0x0054e838: sq $s0, 0($sp)
    v1 = g_007173d0;  // Global at 0x007173d0                   // 0x0054e83c: ld $v1, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x0054e840: lwc1 $f0, 8($a2)
    *(uint64_t*)(a1) = v1;                                      // 0x0054e844: sd $v1, 0($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x0054e848: swc1 $f0, 8($a1)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x0054e84c: lw $s0, 0x24($a0)
    if (s0 == 0) goto label_0x54e914;                           // 0x0054e850: beqz $s0, 0x54e914
    /* nop */                                                   // 0x0054e854: nop 
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x0054e858: lbu $v1, 3($s0)
    v0 = 0x36 << 16;                                            // 0x0054e85c: lui $v0, 0x36
    v0 = 0x003586d0;  // v0 + -0x7930                           // 0x0054e860: addiu $v0, $v0, -0x7930
    v1 = v1 << 3;                                               // 0x0054e864: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x0054e868: addu $v0, $v0, $v1
    s1 = *(int32_t*)(v0);                                       // 0x0054e86c: lw $s1, 0($v0)
    func_0018fba0();  // 18fba0                                 // 0x0054e870: jal 0x18fba0
    a0 = sp + 0x30;                                             // 0x0054e874: addiu $a0, $sp, 0x30
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x0054e878: lh $a1, 0x92($s0)
    a0 = 0;                                                     // 0x0054e87c: move $a0, $zero
    a2 = 0;                                                     // 0x0054e880: move $a2, $zero
    func_00343210();  // 343210                                 // 0x0054e884: jal 0x343210
    a3 = sp + 0x30;                                             // 0x0054e888: addiu $a3, $sp, 0x30
    v1 = *(uint16_t*)((s0) + 0xbd2);                            // 0x0054e88c: lhu $v1, 0xbd2($s0)
    v0 = 1;                                                     // 0x0054e890: addiu $v0, $zero, 1
    v1 = v1 << 4;                                               // 0x0054e894: sll $v1, $v1, 4
    v1 = v1 + s1;                                               // 0x0054e898: addu $v1, $v1, $s1
    v1 = *(uint8_t*)((v1) + 5);                                 // 0x0054e89c: lbu $v1, 5($v1)
    if (v1 == v0) goto label_0x54e8ac;                          // 0x0054e8a0: beq $v1, $v0, 0x54e8ac
    v0 = 0xe;                                                   // 0x0054e8a4: addiu $v0, $zero, 0xe
    v0 = 0x15;                                                  // 0x0054e8a8: addiu $v0, $zero, 0x15
label_0x54e8ac:
    s1 = v0 << 2;                                               // 0x0054e8ac: sll $s1, $v0, 2
    a0 = sp + 0x80;                                             // 0x0054e8b0: addiu $a0, $sp, 0x80
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0054e8b4: lw $v0, 0x34($s0)
    v0 = v0 + s1;                                               // 0x0054e8b8: addu $v0, $v0, $s1
    a2 = *(int32_t*)((v0) + 0x820);                             // 0x0054e8bc: lw $a2, 0x820($v0)
    func_00191780();  // 191780                                 // 0x0054e8c0: jal 0x191780
    a1 = a0;                                                    // 0x0054e8c4: move $a1, $a0
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0054e8c8: lw $v0, 0x34($s0)
    v0 = v0 + s1;                                               // 0x0054e8cc: addu $v0, $v0, $s1
    a1 = *(int32_t*)((v0) + 0x820);                             // 0x0054e8d0: lw $a1, 0x820($v0)
    func_0018fe90();  // 18fe90                                 // 0x0054e8d4: jal 0x18fe90
    a0 = sp + 0x70;                                             // 0x0054e8d8: addiu $a0, $sp, 0x70
    a0 = sp + 0x70;                                             // 0x0054e8dc: addiu $a0, $sp, 0x70
    a2 = sp + 0x80;                                             // 0x0054e8e0: addiu $a2, $sp, 0x80
    func_003434f0();  // 3434f0                                 // 0x0054e8e4: jal 0x3434f0
    a1 = a0;                                                    // 0x0054e8e8: move $a1, $a0
    v0 = 1 << 16;                                               // 0x0054e8ec: lui $v0, 1
    t2 = 0x55 << 16;                                            // 0x0054e8f0: lui $t2, 0x55
    a0 = sp + 0x30;                                             // 0x0054e8f4: addiu $a0, $sp, 0x30
    a1 = sp + 0x70;                                             // 0x0054e8f8: addiu $a1, $sp, 0x70
    a2 = 0;                                                     // 0x0054e8fc: move $a2, $zero
    a3 = 0x64;                                                  // 0x0054e900: addiu $a3, $zero, 0x64
    t0 = 0;                                                     // 0x0054e904: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x0054e908: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x0054e90c: jal 0x627180
    t2 = 0x0054f0c0;  // t2 + -0xf40                            // 0x0054e910: addiu $t2, $t2, -0xf40
label_0x54e914:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054e914: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054e918: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054e91c: lq $s0, 0($sp)
    return;                                                     // 0x0054e920: jr $ra
    sp = sp + 0x90;                                             // 0x0054e924: addiu $sp, $sp, 0x90
}