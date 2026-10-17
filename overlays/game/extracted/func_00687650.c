void func_00687650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00687650: addiu $sp, $sp, -0x50
    v0 = 0x76 << 16;                                            // 0x00687654: lui $v0, 0x76
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00687658: sd $ra, 0x30($sp)
    v0 = 0x00760630;  // v0 + 0x630                             // 0x0068765c: addiu $v0, $v0, 0x630
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00687660: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00687664: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00687668: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0068766c: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00687670: move $s1, $a1
    a0 = *(uint8_t*)((a0) + 0xbb0);                             // 0x00687674: lbu $a0, 0xbb0($a0)
    s0 = a2;                                                    // 0x00687678: move $s0, $a2
    v1 = a0 << 1;                                               // 0x0068767c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00687680: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00687684: sll $v1, $v1, 5
    func_006b1f60();  // 6b1f60                                 // 0x00687688: jal 0x6b1f60
    a0 = v0 + v1;                                               // 0x0068768c: addu $a0, $v0, $v1
    if (v0 == 0) goto label_0x6876bc;                           // 0x00687690: beqz $v0, 0x6876bc
    /* nop */                                                   // 0x00687694: nop 
    a0 = *(uint8_t*)((s2) + 0xbb0);                             // 0x00687698: lbu $a0, 0xbb0($s2)
    a1 = v0;                                                    // 0x0068769c: move $a1, $v0
    v0 = 0x76 << 16;                                            // 0x006876a0: lui $v0, 0x76
    v0 = 0x00760630;  // v0 + 0x630                             // 0x006876a4: addiu $v0, $v0, 0x630
    v1 = a0 << 1;                                               // 0x006876a8: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006876ac: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006876b0: sll $v1, $v1, 5
    func_006b2070();  // 6b2070                                 // 0x006876b4: jal 0x6b2070
    a0 = v0 + v1;                                               // 0x006876b8: addu $a0, $v0, $v1
label_0x6876bc:
    a2 = *(int8_t*)((s2) + 0x1e2);                              // 0x006876bc: lb $a2, 0x1e2($s2)
    a1 = (int64_t)s1 << 0x38;                                   // 0x006876c0: dsll32 $a1, $s1, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x006876c4: dsra32 $a1, $a1, 0x18
    func_005ce480();  // 5ce480                                 // 0x006876c8: jal 0x5ce480
    a0 = sp + 0x40;                                             // 0x006876cc: addiu $a0, $sp, 0x40
    func_001ae5c0();  // 1ae5c0                                 // 0x006876d0: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006876d4: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x006876d8: andi $v0, $v0, 0xffff
    a1 = s0;                                                    // 0x006876dc: move $a1, $s0
    v0 = v0 & 7;                                                // 0x006876e0: andi $v0, $v0, 7
    a0 = s2;                                                    // 0x006876e4: move $a0, $s2
    a3 = (int64_t)v0 << 0x30;                                   // 0x006876e8: dsll32 $a3, $v0, 0x10
    a2 = 0x23;                                                  // 0x006876ec: addiu $a2, $zero, 0x23
    func_0057b3c0();  // 57b3c0                                 // 0x006876f0: jal 0x57b3c0
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006876f4: dsra32 $a3, $a3, 0x10
    a0 = s2;                                                    // 0x006876f8: move $a0, $s2
    a1 = 7;                                                     // 0x006876fc: addiu $a1, $zero, 7
    func_00685980();  // 685980                                 // 0x00687700: jal 0x685980
    a2 = 2;                                                     // 0x00687704: addiu $a2, $zero, 2
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00687708: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0068770c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00687710: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00687714: lq $s0, 0($sp)
    return;                                                     // 0x00687718: jr $ra
    sp = sp + 0x50;                                             // 0x0068771c: addiu $sp, $sp, 0x50
}