void func_005da710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005da710: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005da714: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005da718: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005da71c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005da720: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005da724: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005da728: move $s1, $a1
    v0 = *(uint8_t*)((a0) + 0xbbb);                             // 0x005da72c: lbu $v0, 0xbbb($a0)
    if (v0 != 0) goto label_0x5da758;                           // 0x005da730: bnez $v0, 0x5da758
    s0 = -1;                                                    // 0x005da734: addiu $s0, $zero, -1
    v1 = *(uint16_t*)((s2) + 0x1e2);                            // 0x005da738: lhu $v1, 0x1e2($s2)
    v0 = 4;                                                     // 0x005da73c: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x5da758;                          // 0x005da740: bne $v1, $v0, 0x5da758
    a0 = s1;                                                    // 0x005da744: move $a0, $s1
    func_005da8d0();  // 5da8d0                                 // 0x005da748: jal 0x5da8d0
    a1 = 5;                                                     // 0x005da74c: addiu $a1, $zero, 5
    goto label_0x5da7b0;                                        // 0x005da750: b 0x5da7b0
    v0 = 5;                                                     // 0x005da754: addiu $v0, $zero, 5
label_0x5da758:
    a0 = *(uint8_t*)((s2) + 0xbb0);                             // 0x005da758: lbu $a0, 0xbb0($s2)
    v0 = 0x76 << 16;                                            // 0x005da75c: lui $v0, 0x76
    v0 = 0x00760630;  // v0 + 0x630                             // 0x005da760: addiu $v0, $v0, 0x630
    v1 = a0 << 1;                                               // 0x005da764: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005da768: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005da76c: sll $v1, $v1, 5
    func_005da7d0();  // 5da7d0                                 // 0x005da770: jal 0x5da7d0
    a0 = v0 + v1;                                               // 0x005da774: addu $a0, $v0, $v1
    v0 = (int64_t)v0 << 0x38;                                   // 0x005da778: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005da77c: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x5da7ac;                           // 0x005da780: blez $v0, 0x5da7ac
    /* nop */                                                   // 0x005da784: nop 
    a0 = *(uint8_t*)((s2) + 0x1e2);                             // 0x005da788: lbu $a0, 0x1e2($s2)
    func_005da960();  // 5da960                                 // 0x005da78c: jal 0x5da960
    a1 = v0 & 0xff;                                             // 0x005da790: andi $a1, $v0, 0xff
    s0 = (int64_t)v0 << 0x38;                                   // 0x005da794: dsll32 $s0, $v0, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005da798: dsra32 $s0, $s0, 0x18
    if (s0 < 0) goto label_0x5da7ac;                            // 0x005da79c: bltz $s0, 0x5da7ac
    a0 = s1;                                                    // 0x005da7a0: move $a0, $s1
    func_005da8d0();  // 5da8d0                                 // 0x005da7a4: jal 0x5da8d0
    a1 = s0 & 0xff;                                             // 0x005da7a8: andi $a1, $s0, 0xff
label_0x5da7ac:
    v0 = s0 & 0xff;                                             // 0x005da7ac: andi $v0, $s0, 0xff
label_0x5da7b0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005da7b0: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005da7b4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005da7b8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005da7bc: lq $s0, 0($sp)
    return;                                                     // 0x005da7c0: jr $ra
    sp = sp + 0x40;                                             // 0x005da7c4: addiu $sp, $sp, 0x40
}