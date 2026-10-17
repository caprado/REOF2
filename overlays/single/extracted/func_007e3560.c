void func_007e3560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x007e3560: addiu $sp, $sp, -0x70
    a2 = 0;                                                     // 0x007e3564: move $a2, $zero
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007e3568: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s1;                             // 0x007e356c: sq $s1, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s0;                             // 0x007e3570: sq $s0, 0x20($sp)
    a1 = *(uint16_t*)((a0) + 0x1e2);                            // 0x007e3574: lhu $a1, 0x1e2($a0)
    s0 = a0;                                                    // 0x007e3578: move $s0, $a0
    func_007d70a0();  // 7d70a0                                 // 0x007e357c: jal 0x7d70a0
    a0 = s0 + 0x38;                                             // 0x007e3580: addiu $a0, $s0, 0x38
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x007e3584: lbu $a0, 3($s0)
    s1 = (int64_t)v0 << 0x38;                                   // 0x007e3588: dsll32 $s1, $v0, 0x18
    func_007d9470();  // 7d9470                                 // 0x007e358c: jal 0x7d9470
    s1 = (int64_t)s1 >> 0x38;                                   // 0x007e3590: dsra32 $s1, $s1, 0x18
    a1 = *(uint16_t*)((s0) + 0x1e2);                            // 0x007e3594: lhu $a1, 0x1e2($s0)
    v1 = 0x49 << 16;                                            // 0x007e3598: lui $v1, 0x49
    v1 = 0x00490110;  // v1 + 0x110                             // 0x007e359c: addiu $v1, $v1, 0x110
    a3 = (int64_t)s1 << 0x38;                                   // 0x007e35a0: dsll32 $a3, $s1, 0x18
    a2 = 1;                                                     // 0x007e35a4: addiu $a2, $zero, 1
    a3 = (int64_t)a3 >> 0x38;                                   // 0x007e35a8: dsra32 $a3, $a3, 0x18
    a0 = s0;                                                    // 0x007e35ac: move $a0, $s0
    t0 = sp + 0x50;                                             // 0x007e35b0: addiu $t0, $sp, 0x50
    t1 = 0;                                                     // 0x007e35b4: move $t1, $zero
    t2 = 0;                                                     // 0x007e35b8: move $t2, $zero
    *(uint64_t*)(sp) = 0;                                       // 0x007e35bc: sd $zero, 0($sp)
    v1 = v1 + a1;                                               // 0x007e35c0: addu $v1, $v1, $a1
    *(uint64_t*)((sp) + 8) = v0;                                // 0x007e35c4: sd $v0, 8($sp)
    *(uint64_t*)((sp) + 0x10) = 0;                              // 0x007e35c8: sd $zero, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = a2;                             // 0x007e35cc: sd $a2, 0x18($sp)
    a2 = *(uint8_t*)(v1);                                       // 0x007e35d0: lbu $a2, 0($v1)
    func_007e31a0();  // 7e31a0                                 // 0x007e35d4: jal 0x7e31a0
    t3 = 0;                                                     // 0x007e35d8: move $t3, $zero
    if (v0 != 0) goto label_0x7e35ec;                           // 0x007e35dc: bnez $v0, 0x7e35ec
    /* nop */                                                   // 0x007e35e0: nop 
    goto label_0x7e3648;                                        // 0x007e35e4: b 0x7e3648
    v0 = 1;                                                     // 0x007e35e8: addiu $v0, $zero, 1
label_0x7e35ec:
    a1 = *(uint8_t*)((sp) + 0x50);                              // 0x007e35ec: lbu $a1, 0x50($sp)
    at = 0x80 << 16;                                            // 0x007e35f0: lui $at, 0x80
    v0 = g_00805844;  // Global at 0x00805844                   // 0x007e35f4: lw $v0, 0x5844($at)
    v1 = a1 << 1;                                               // 0x007e35f8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x007e35fc: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x007e3600: sll $v1, $v1, 2
    s1 = v0 + v1;                                               // 0x007e3604: addu $s1, $v0, $v1
    a1 = *(int8_t*)(s1);                                        // 0x007e3608: lb $a1, 0($s1)
    a2 = *(int8_t*)((s1) + 2);                                  // 0x007e360c: lb $a2, 2($s1)
    func_007d7050();  // 7d7050                                 // 0x007e3610: jal 0x7d7050
    a0 = sp + 0x60;                                             // 0x007e3614: addiu $a0, $sp, 0x60
    a2 = *(int8_t*)(s1);                                        // 0x007e3618: lb $a2, 0($s1)
    a0 = s0;                                                    // 0x007e361c: move $a0, $s0
    func_007d6770();  // 7d6770                                 // 0x007e3620: jal 0x7d6770
    a1 = sp + 0x60;                                             // 0x007e3624: addiu $a1, $sp, 0x60
    v1 = -1;                                                    // 0x007e3628: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x7e363c;                          // 0x007e362c: bne $v0, $v1, 0x7e363c
    a0 = s0;                                                    // 0x007e3630: move $a0, $s0
    goto label_0x7e3648;                                        // 0x007e3634: b 0x7e3648
    v0 = 1;                                                     // 0x007e3638: addiu $v0, $zero, 1
label_0x7e363c:
    func_007da650();  // 7da650                                 // 0x007e363c: jal 0x7da650
    a1 = 2;                                                     // 0x007e3640: addiu $a1, $zero, 2
    v0 = 0;                                                     // 0x007e3644: move $v0, $zero
label_0x7e3648:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007e3648: ld $ra, 0x40($sp)
    s1 = *(vec128_t*)((sp) + 0x30);                             // 0x007e364c: lq $s1, 0x30($sp)
    s0 = *(vec128_t*)((sp) + 0x20);                             // 0x007e3650: lq $s0, 0x20($sp)
    return;                                                     // 0x007e3654: jr $ra
    sp = sp + 0x70;                                             // 0x007e3658: addiu $sp, $sp, 0x70
}