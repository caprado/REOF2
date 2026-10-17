void func_006c46b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c46b8: addiu $sp, $sp, -0x30
    a2 = 0x6e << 16;                                            // 0x006c46bc: lui $a2, 0x6e
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c46c0: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x006c46c4: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006c46c8: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x006c46cc: move $s1, $a0
    a1 = sp;                                                    // 0x006c46d0: move $a1, $sp
    a2 = 0x006da530;  // a2 + -0x5ad0                           // 0x006c46d4: addiu $a2, $a2, -0x5ad0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c46d8: sd $ra, 0x20($sp)
    func_006bca88();  // 6bca88                                 // 0x006c46dc: jal 0x6bca88
    a0 = s0;                                                    // 0x006c46e0: move $a0, $s0
    a0 = s0;                                                    // 0x006c46e4: move $a0, $s0
    a1 = s1;                                                    // 0x006c46e8: move $a1, $s1
    if (v0 != 0) goto label_0x6c4738;                           // 0x006c46ec: bnez $v0, 0x6c4738
    a2 = 0x10;                                                  // 0x006c46f0: addiu $a2, $zero, 0x10
    func_006bcd08();  // 6bcd08                                 // 0x006c46f4: jal 0x6bcd08
    /* nop */                                                   // 0x006c46f8: nop 
    if (v0 != 0) goto label_0x6c473c;                           // 0x006c46fc: bnez $v0, 0x6c473c
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c4700: ld $s0, 0x10($sp)
    a0 = *(int32_t*)(sp);                                       // 0x006c4704: lw $a0, 0($sp)
    a1 = *(int32_t*)(s1);                                       // 0x006c4708: lw $a1, 0($s1)
    v1 = *(int32_t*)(a0);                                       // 0x006c470c: lw $v1, 0($a0)
    *(uint32_t*)(a1) = v1;                                      // 0x006c4710: sw $v1, 0($a1)
    a0 = *(int32_t*)(sp);                                       // 0x006c4714: lw $a0, 0($sp)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006c4718: lw $v1, 4($a0)
    *(uint32_t*)((a1) + 4) = v1;                                // 0x006c471c: sw $v1, 4($a1)
    a0 = *(int32_t*)(sp);                                       // 0x006c4720: lw $a0, 0($sp)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x006c4724: lw $v1, 8($a0)
    *(uint32_t*)((a1) + 8) = v1;                                // 0x006c4728: sw $v1, 8($a1)
    a0 = *(int32_t*)(sp);                                       // 0x006c472c: lw $a0, 0($sp)
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x006c4730: lw $v1, 0xc($a0)
    *(uint32_t*)((a1) + 0xc) = v1;                              // 0x006c4734: sw $v1, 0xc($a1)
label_0x6c4738:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c4738: ld $s0, 0x10($sp)
label_0x6c473c:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006c473c: ld $s1, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c4740: ld $ra, 0x20($sp)
    return;                                                     // 0x006c4744: jr $ra
    sp = sp + 0x30;                                             // 0x006c4748: addiu $sp, $sp, 0x30
}