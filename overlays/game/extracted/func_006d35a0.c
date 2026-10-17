void func_006d35a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d35a0: addiu $sp, $sp, -0x50
    v0 = 0x76 << 16;                                            // 0x006d35a4: lui $v0, 0x76
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d35a8: sd $ra, 0x30($sp)
    v0 = 0x00760630;  // v0 + 0x630                             // 0x006d35ac: addiu $v0, $v0, 0x630
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006d35b0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006d35b4: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006d35b8: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006d35bc: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x006d35c0: move $s1, $a1
    a0 = *(uint8_t*)((a0) + 0xbb0);                             // 0x006d35c4: lbu $a0, 0xbb0($a0)
    s0 = a2;                                                    // 0x006d35c8: move $s0, $a2
    v1 = a0 << 1;                                               // 0x006d35cc: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006d35d0: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006d35d4: sll $v1, $v1, 5
    func_006b1f60();  // 6b1f60                                 // 0x006d35d8: jal 0x6b1f60
    a0 = v0 + v1;                                               // 0x006d35dc: addu $a0, $v0, $v1
    if (v0 == 0) goto label_0x6d360c;                           // 0x006d35e0: beqz $v0, 0x6d360c
    /* nop */                                                   // 0x006d35e4: nop 
    a0 = *(uint8_t*)((s2) + 0xbb0);                             // 0x006d35e8: lbu $a0, 0xbb0($s2)
    a1 = v0;                                                    // 0x006d35ec: move $a1, $v0
    v0 = 0x76 << 16;                                            // 0x006d35f0: lui $v0, 0x76
    v0 = 0x00760630;  // v0 + 0x630                             // 0x006d35f4: addiu $v0, $v0, 0x630
    v1 = a0 << 1;                                               // 0x006d35f8: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006d35fc: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006d3600: sll $v1, $v1, 5
    func_006b2070();  // 6b2070                                 // 0x006d3604: jal 0x6b2070
    a0 = v0 + v1;                                               // 0x006d3608: addu $a0, $v0, $v1
label_0x6d360c:
    a2 = *(int8_t*)((s2) + 0x1e2);                              // 0x006d360c: lb $a2, 0x1e2($s2)
    a1 = (int64_t)s1 << 0x38;                                   // 0x006d3610: dsll32 $a1, $s1, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x006d3614: dsra32 $a1, $a1, 0x18
    func_005ce480();  // 5ce480                                 // 0x006d3618: jal 0x5ce480
    a0 = sp + 0x40;                                             // 0x006d361c: addiu $a0, $sp, 0x40
    func_001ae5c0();  // 1ae5c0                                 // 0x006d3620: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006d3624: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x006d3628: andi $v0, $v0, 0xffff
    a0 = s2;                                                    // 0x006d362c: move $a0, $s2
    v0 = v0 & 7;                                                // 0x006d3630: andi $v0, $v0, 7
    a1 = s0;                                                    // 0x006d3634: move $a1, $s0
    a3 = (int64_t)v0 << 0x30;                                   // 0x006d3638: dsll32 $a3, $v0, 0x10
    a2 = 0x23;                                                  // 0x006d363c: addiu $a2, $zero, 0x23
    func_0057b3c0();  // 57b3c0                                 // 0x006d3640: jal 0x57b3c0
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006d3644: dsra32 $a3, $a3, 0x10
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d3648: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006d364c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006d3650: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d3654: lq $s0, 0($sp)
    return;                                                     // 0x006d3658: jr $ra
    sp = sp + 0x50;                                             // 0x006d365c: addiu $sp, $sp, 0x50
}