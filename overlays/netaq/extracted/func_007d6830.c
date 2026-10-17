void func_007d6830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007d6830: addiu $sp, $sp, -0x30
    v1 = (int64_t)a0 << 0x38;                                   // 0x007d6834: dsll32 $v1, $a0, 0x18
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007d6838: sd $ra, 0x20($sp)
    v1 = (int64_t)v1 >> 0x38;                                   // 0x007d683c: dsra32 $v1, $v1, 0x18
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d6840: sq $s1, 0x10($sp)
    at = (v1 < 4) ? 1 : 0;                                      // 0x007d6844: slti $at, $v1, 4
    *(vec128_t*)(sp) = s0;                                      // 0x007d6848: sq $s0, 0($sp)
    if (at == 0) goto label_0x7d6974;                           // 0x007d684c: beqz $at, 0x7d6974
    s1 = t0;                                                    // 0x007d6850: move $s1, $t0
    if (a2 == 0) goto label_0x7d68ec;                           // 0x007d6854: beqz $a2, 0x7d68ec
    a0 = v1 << 3;                                               // 0x007d6858: sll $a0, $v1, 3
    v0 = (int64_t)a1 << 0x38;                                   // 0x007d685c: dsll32 $v0, $a1, 0x18
    t0 = 0x36 << 16;                                            // 0x007d6860: lui $t0, 0x36
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007d6864: dsra32 $v0, $v0, 0x18
    t3 = 0;                                                     // 0x007d6868: move $t3, $zero
    t2 = v0 + -1;                                               // 0x007d686c: addiu $t2, $v0, -1
    t0 = 0x0035a080;  // t0 + -0x5f80                           // 0x007d6870: addiu $t0, $t0, -0x5f80
    goto label_0x7d68c4;                                        // 0x007d6874: b 0x7d68c4
    v0 = 0x3e7;                                                 // 0x007d6878: addiu $v0, $zero, 0x3e7
label_0x7d687c:
    a0 = (int64_t)a0 << 0x38;                                   // 0x007d687c: dsll32 $a0, $a0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x007d6880: dsra32 $a0, $a0, 0x18
    if (t2 != a0) goto label_0x7d68bc;                          // 0x007d6884: bne $t2, $a0, 0x7d68bc
    /* nop */                                                   // 0x007d6888: nop 
    a0 = 0x36 << 16;                                            // 0x007d688c: lui $a0, 0x36
    v0 = v1 << 3;                                               // 0x007d6890: sll $v0, $v1, 3
    a0 = 0x0035a082;  // a0 + -0x5f7e                           // 0x007d6894: addiu $a0, $a0, -0x5f7e
    v0 = v0 + v1;                                               // 0x007d6898: addu $v0, $v0, $v1
    a0 = a0 + t1;                                               // 0x007d689c: addu $a0, $a0, $t1
    t0 = *(uint8_t*)(a0);                                       // 0x007d68a0: lbu $t0, 0($a0)
    a0 = v0 << 2;                                               // 0x007d68a4: sll $a0, $v0, 2
    v0 = 0x86 << 16;                                            // 0x007d68a8: lui $v0, 0x86
    v0 = 0x00866e31;  // v0 + 0x6e31                            // 0x007d68ac: addiu $v0, $v0, 0x6e31
    v0 = v0 + a0;                                               // 0x007d68b0: addu $v0, $v0, $a0
    goto label_0x7d6904;                                        // 0x007d68b4: b 0x7d6904
    *(uint8_t*)(v0) = t0;                                       // 0x007d68b8: sb $t0, 0($v0)
label_0x7d68bc:
    a0 = t3 + 1;                                                // 0x007d68bc: addiu $a0, $t3, 1
    t3 = a0 & 0xffff;                                           // 0x007d68c0: andi $t3, $a0, 0xffff
label_0x7d68c4:
    t1 = t3 & 0xffff;                                           // 0x007d68c4: andi $t1, $t3, 0xffff
    a0 = t1 << 1;                                               // 0x007d68c8: sll $a0, $t1, 1
    a0 = a0 + t1;                                               // 0x007d68cc: addu $a0, $a0, $t1
    t1 = a0 << 2;                                               // 0x007d68d0: sll $t1, $a0, 2
    a0 = t0 + t1;                                               // 0x007d68d4: addu $a0, $t0, $t1
    a0 = *(uint16_t*)(a0);                                      // 0x007d68d8: lhu $a0, 0($a0)
    if (a0 != v0) goto label_0x7d687c;                          // 0x007d68dc: bne $a0, $v0, 0x7d687c
    /* nop */                                                   // 0x007d68e0: nop 
    goto label_0x7d6908;                                        // 0x007d68e4: b 0x7d6908
    v0 = v1 << 3;                                               // 0x007d68e8: sll $v0, $v1, 3
label_0x7d68ec:
    v0 = 0x86 << 16;                                            // 0x007d68ec: lui $v0, 0x86
    a0 = a0 + v1;                                               // 0x007d68f0: addu $a0, $a0, $v1
    v0 = 0x00866e31;  // v0 + 0x6e31                            // 0x007d68f4: addiu $v0, $v0, 0x6e31
    a0 = a0 << 2;                                               // 0x007d68f8: sll $a0, $a0, 2
    v0 = v0 + a0;                                               // 0x007d68fc: addu $v0, $v0, $a0
    *(uint8_t*)(v0) = a1;                                       // 0x007d6900: sb $a1, 0($v0)
label_0x7d6904:
    v0 = v1 << 3;                                               // 0x007d6904: sll $v0, $v1, 3
label_0x7d6908:
    t0 = 0x86 << 16;                                            // 0x007d6908: lui $t0, 0x86
    v0 = v0 + v1;                                               // 0x007d690c: addu $v0, $v0, $v1
    t0 = 0x00866e30;  // t0 + 0x6e30                            // 0x007d6910: addiu $t0, $t0, 0x6e30
    t1 = v0 << 2;                                               // 0x007d6914: sll $t1, $v0, 2
    a0 = 1;                                                     // 0x007d6918: addiu $a0, $zero, 1
    v0 = 0x86 << 16;                                            // 0x007d691c: lui $v0, 0x86
    s0 = t0 + t1;                                               // 0x007d6920: addu $s0, $t0, $t1
    v0 = 0x00866e32;  // v0 + 0x6e32                            // 0x007d6924: addiu $v0, $v0, 0x6e32
    *(uint8_t*)(s0) = a0;                                       // 0x007d6928: sb $a0, 0($s0)
    v1 = v0 + t1;                                               // 0x007d692c: addu $v1, $v0, $t1
    v0 = 0x86 << 16;                                            // 0x007d6930: lui $v0, 0x86
    *(uint8_t*)(v1) = a0;                                       // 0x007d6934: sb $a0, 0($v1)
    v0 = 0x00866e34;  // v0 + 0x6e34                            // 0x007d6938: addiu $v0, $v0, 0x6e34
    a0 = s0 + 8;                                                // 0x007d693c: addiu $a0, $s0, 8
    v0 = v0 + t1;                                               // 0x007d6940: addu $v0, $v0, $t1
    *(uint8_t*)(v0) = a2;                                       // 0x007d6944: sb $a2, 0($v0)
    v0 = 0x86 << 16;                                            // 0x007d6948: lui $v0, 0x86
    a2 = 8;                                                     // 0x007d694c: addiu $a2, $zero, 8
    v0 = 0x00866e35;  // v0 + 0x6e35                            // 0x007d6950: addiu $v0, $v0, 0x6e35
    v0 = v0 + t1;                                               // 0x007d6954: addu $v0, $v0, $t1
    *(uint8_t*)(v0) = a1;                                       // 0x007d6958: sb $a1, 0($v0)
    func_00107ab8();  // 107ab8                                 // 0x007d695c: jal 0x107ab8
    a1 = a3;                                                    // 0x007d6960: move $a1, $a3
    a0 = s0 + 0x10;                                             // 0x007d6964: addiu $a0, $s0, 0x10
    a1 = s1;                                                    // 0x007d6968: move $a1, $s1
    func_00107ab8();  // 107ab8                                 // 0x007d696c: jal 0x107ab8
    a2 = 0x14;                                                  // 0x007d6970: addiu $a2, $zero, 0x14
label_0x7d6974:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007d6974: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d6978: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d697c: lq $s0, 0($sp)
    return;                                                     // 0x007d6980: jr $ra
    sp = sp + 0x30;                                             // 0x007d6984: addiu $sp, $sp, 0x30
}