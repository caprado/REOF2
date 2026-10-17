void func_005e9730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005e9730: addiu $sp, $sp, -0x50
    v0 = 0x76 << 16;                                            // 0x005e9734: lui $v0, 0x76
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005e9738: sd $ra, 0x30($sp)
    v0 = 0x00760630;  // v0 + 0x630                             // 0x005e973c: addiu $v0, $v0, 0x630
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005e9740: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005e9744: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005e9748: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005e974c: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005e9750: move $s1, $a1
    a0 = *(uint8_t*)((a0) + 0xbb0);                             // 0x005e9754: lbu $a0, 0xbb0($a0)
    s0 = a2;                                                    // 0x005e9758: move $s0, $a2
    v1 = a0 << 1;                                               // 0x005e975c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005e9760: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005e9764: sll $v1, $v1, 5
    func_006b1f60();  // 6b1f60                                 // 0x005e9768: jal 0x6b1f60
    a0 = v0 + v1;                                               // 0x005e976c: addu $a0, $v0, $v1
    if (v0 == 0) goto label_0x5e979c;                           // 0x005e9770: beqz $v0, 0x5e979c
    /* nop */                                                   // 0x005e9774: nop 
    a0 = *(uint8_t*)((s2) + 0xbb0);                             // 0x005e9778: lbu $a0, 0xbb0($s2)
    a1 = v0;                                                    // 0x005e977c: move $a1, $v0
    v0 = 0x76 << 16;                                            // 0x005e9780: lui $v0, 0x76
    v0 = 0x00760630;  // v0 + 0x630                             // 0x005e9784: addiu $v0, $v0, 0x630
    v1 = a0 << 1;                                               // 0x005e9788: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005e978c: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005e9790: sll $v1, $v1, 5
    func_006b2070();  // 6b2070                                 // 0x005e9794: jal 0x6b2070
    a0 = v0 + v1;                                               // 0x005e9798: addu $a0, $v0, $v1
label_0x5e979c:
    a2 = *(int8_t*)((s2) + 0x1e2);                              // 0x005e979c: lb $a2, 0x1e2($s2)
    a1 = (int64_t)s1 << 0x38;                                   // 0x005e97a0: dsll32 $a1, $s1, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005e97a4: dsra32 $a1, $a1, 0x18
    func_005ce480();  // 5ce480                                 // 0x005e97a8: jal 0x5ce480
    a0 = sp + 0x40;                                             // 0x005e97ac: addiu $a0, $sp, 0x40
    func_001ae5c0();  // 1ae5c0                                 // 0x005e97b0: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005e97b4: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x005e97b8: andi $v0, $v0, 0xffff
    a1 = s0;                                                    // 0x005e97bc: move $a1, $s0
    v0 = v0 & 7;                                                // 0x005e97c0: andi $v0, $v0, 7
    a0 = s2;                                                    // 0x005e97c4: move $a0, $s2
    a3 = (int64_t)v0 << 0x30;                                   // 0x005e97c8: dsll32 $a3, $v0, 0x10
    a2 = 0x23;                                                  // 0x005e97cc: addiu $a2, $zero, 0x23
    func_0057b3c0();  // 57b3c0                                 // 0x005e97d0: jal 0x57b3c0
    a3 = (int64_t)a3 >> 0x30;                                   // 0x005e97d4: dsra32 $a3, $a3, 0x10
    a0 = s2;                                                    // 0x005e97d8: move $a0, $s2
    a1 = 5;                                                     // 0x005e97dc: addiu $a1, $zero, 5
    func_005e90d0();  // 5e90d0                                 // 0x005e97e0: jal 0x5e90d0
    a2 = 1;                                                     // 0x005e97e4: addiu $a2, $zero, 1
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005e97e8: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005e97ec: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005e97f0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e97f4: lq $s0, 0($sp)
    return;                                                     // 0x005e97f8: jr $ra
    sp = sp + 0x50;                                             // 0x005e97fc: addiu $sp, $sp, 0x50
}