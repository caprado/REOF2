void func_0058a890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0058a890: addiu $sp, $sp, -0x20
    v1 = 0x39 << 16;                                            // 0x0058a894: lui $v1, 0x39
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058a898: sd $ra, 0x10($sp)
    a1 = a0 & 0xffff;                                           // 0x0058a89c: andi $a1, $a0, 0xffff
    *(vec128_t*)(sp) = s0;                                      // 0x0058a8a0: sq $s0, 0($sp)
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x0058a8a4: addiu $v1, $v1, 0x7b40
    s0 = a0;                                                    // 0x0058a8a8: move $s0, $a0
    a0 = a1 << 4;                                               // 0x0058a8ac: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x0058a8b0: subu $a0, $a0, $a1
    a1 = a0 << 2;                                               // 0x0058a8b4: sll $a1, $a0, 2
    v1 = v1 + a1;                                               // 0x0058a8b8: addu $v1, $v1, $a1
    v1 = *(int8_t*)(v1);                                        // 0x0058a8bc: lb $v1, 0($v1)
    if (v1 == 0) goto label_0x58a908;                           // 0x0058a8c0: beqz $v1, 0x58a908
    /* nop */                                                   // 0x0058a8c4: nop 
    a0 = 0x39 << 16;                                            // 0x0058a8c8: lui $a0, 0x39
    v1 = 0x2cf7;                                                // 0x0058a8cc: addiu $v1, $zero, 0x2cf7
    a0 = 0x00397b46;  // a0 + 0x7b46                            // 0x0058a8d0: addiu $a0, $a0, 0x7b46
    a0 = a0 + a1;                                               // 0x0058a8d4: addu $a0, $a0, $a1
    a0 = *(uint16_t*)(a0);                                      // 0x0058a8d8: lhu $a0, 0($a0)
    if (a0 == v1) goto label_0x58a8f8;                          // 0x0058a8dc: beq $a0, $v1, 0x58a8f8
    v1 = 0x2b01;                                                // 0x0058a8e0: addiu $v1, $zero, 0x2b01
    if (a0 == v1) goto label_0x58a8f8;                          // 0x0058a8e4: beq $a0, $v1, 0x58a8f8
    /* nop */                                                   // 0x0058a8e8: nop 
    v1 = 0xa1;                                                  // 0x0058a8ec: addiu $v1, $zero, 0xa1
    if (a0 != v1) goto label_0x58a908;                          // 0x0058a8f0: bne $a0, $v1, 0x58a908
    /* nop */                                                   // 0x0058a8f4: nop 
label_0x58a8f8:
    func_00585e20();  // 585e20                                 // 0x0058a8f8: jal 0x585e20
    a0 = s0 & 0xff;                                             // 0x0058a8fc: andi $a0, $s0, 0xff
    func_005659c0();  // 5659c0                                 // 0x0058a900: jal 0x5659c0
    a0 = s0 & 0xff;                                             // 0x0058a904: andi $a0, $s0, 0xff
label_0x58a908:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058a908: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058a90c: lq $s0, 0($sp)
    return;                                                     // 0x0058a910: jr $ra
    sp = sp + 0x20;                                             // 0x0058a914: addiu $sp, $sp, 0x20
}