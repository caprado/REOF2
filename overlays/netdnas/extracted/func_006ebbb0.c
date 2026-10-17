void func_006ebbb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ebbb0: addiu $sp, $sp, -0x40
    v1 = a1 + -7;                                               // 0x006ebbb4: addiu $v1, $a1, -7
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ebbb8: sd $s2, 0x20($sp)
    v0 = ((unsigned)v1 < (unsigned)0xc) ? 1 : 0;                // 0x006ebbbc: sltiu $v0, $v1, 0xc
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ebbc0: sd $s1, 0x10($sp)
    s2 = a3;                                                    // 0x006ebbc4: move $s2, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x006ebbc8: sd $s0, 0($sp)
    s1 = 0;                                                     // 0x006ebbcc: move $s1, $zero
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ebbd0: sd $ra, 0x30($sp)
    if (v0 == 0) goto label_0x6ebca0;                           // 0x006ebbd4: beqz $v0, 0x6ebca0
    s0 = a0;                                                    // 0x006ebbd8: move $s0, $a0
    v0 = 0x75 << 16;                                            // 0x006ebbdc: lui $v0, 0x75
    v1 = v1 << 2;                                               // 0x006ebbe0: sll $v1, $v1, 2
    v0 = 0x0074dfe0;  // v0 + -0x2020                           // 0x006ebbe4: addiu $v0, $v0, -0x2020
    v1 = v1 + v0;                                               // 0x006ebbe8: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006ebbec: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006ebbf0: jr $a0
    /* nop */                                                   // 0x006ebbf4: nop 
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006ebbf8: lw $v0, 0x54($s0)
    goto label_0x6ebca0;                                        // 0x006ebbfc: b 0x6ebca0
    s1 = *(int32_t*)((v0) + 0x11c);                             // 0x006ebc00: lw $s1, 0x11c($v0)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006ebc04: lw $v0, 0x54($s0)
    s1 = *(int32_t*)((v0) + 0x11c);                             // 0x006ebc08: lw $s1, 0x11c($v0)
    goto label_0x6ebca0;                                        // 0x006ebc0c: b 0x6ebca0
    *(uint32_t*)((v0) + 0x11c) = 0;                             // 0x006ebc10: sw $zero, 0x11c($v0)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006ebc14: lw $v0, 0x54($s0)
    goto label_0x6ebca0;                                        // 0x006ebc18: b 0x6ebca0
    s1 = *(int32_t*)((v0) + 0x118);                             // 0x006ebc1c: lw $s1, 0x118($v0)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006ebc20: lw $v0, 0x54($s0)
    v1 = *(int64_t*)(v0);                                       // 0x006ebc24: ld $v1, 0($v0)
    s1 = (int64_t)v1 << 0x20;                                   // 0x006ebc28: dsll32 $s1, $v1, 0
    s1 = (int64_t)s1 >> 0x20;                                   // 0x006ebc2c: dsra32 $s1, $s1, 0
    goto label_0x6ebca4;                                        // 0x006ebc30: b 0x6ebca4
    v0 = s1;                                                    // 0x006ebc34: move $v0, $s1
    v0 = *(int32_t*)((s0) + 0x88);                              // 0x006ebc38: lw $v0, 0x88($s0)
    if (v0 != 0) { a0 = *(int32_t*)((s0) + 0x88); goto label_0x6ebc60; }  // 0x006ebc3c: bnezl $v0, 0x6ebc60
    /* (delay slot executed only when the branch above is taken) */  // 0x006ebc40: lw $a0, 0x88($s0)
    func_006f8dc0();  // 6f8dc0                                 // 0x006ebc44: jal 0x6f8dc0
    a0 = 0;                                                     // 0x006ebc48: move $a0, $zero
    if (v0 != 0) goto label_0x6ebc5c;                           // 0x006ebc4c: bnez $v0, 0x6ebc5c
    *(uint32_t*)((s0) + 0x88) = v0;                             // 0x006ebc50: sw $v0, 0x88($s0)
    goto label_0x6ebca4;                                        // 0x006ebc54: b 0x6ebca4
    v0 = 0;                                                     // 0x006ebc58: move $v0, $zero
label_0x6ebc5c:
    a0 = *(int32_t*)((s0) + 0x88);                              // 0x006ebc5c: lw $a0, 0x88($s0)
label_0x6ebc60:
    func_006f91e8();  // 6f91e8                                 // 0x006ebc60: jal 0x6f91e8
    a1 = s2;                                                    // 0x006ebc64: move $a1, $s2
    if (v0 <= 0) goto label_0x6ebca0;                           // 0x006ebc68: blez $v0, 0x6ebca0
    a0 = s2;                                                    // 0x006ebc6c: move $a0, $s2
    func_006cbbf8();  // 6cbbf8                                 // 0x006ebc70: jal 0x6cbbf8
    s1 = 1;                                                     // 0x006ebc74: addiu $s1, $zero, 1
    goto label_0x6ebca4;                                        // 0x006ebc78: b 0x6ebca4
    v0 = s1;                                                    // 0x006ebc7c: move $v0, $s1
    a0 = *(int32_t*)((s0) + 0x88);                              // 0x006ebc80: lw $a0, 0x88($s0)
    if (a0 == 0) goto label_0x6ebca0;                           // 0x006ebc84: beqz $a0, 0x6ebca0
    s1 = 1;                                                     // 0x006ebc88: addiu $s1, $zero, 1
    a1 = 0x6d << 16;                                            // 0x006ebc8c: lui $a1, 0x6d
    func_006f9360();  // 6f9360                                 // 0x006ebc90: jal 0x6f9360
    a1 = 0x006cba90;  // a1 + -0x4570                           // 0x006ebc94: addiu $a1, $a1, -0x4570
    *(uint32_t*)((s0) + 0x88) = 0;                              // 0x006ebc98: sw $zero, 0x88($s0)
    s1 = 1;                                                     // 0x006ebc9c: addiu $s1, $zero, 1
label_0x6ebca0:
    v0 = s1;                                                    // 0x006ebca0: move $v0, $s1
label_0x6ebca4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ebca4: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ebca8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ebcac: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ebcb0: ld $s0, 0($sp)
    return;                                                     // 0x006ebcb4: jr $ra
    sp = sp + 0x40;                                             // 0x006ebcb8: addiu $sp, $sp, 0x40
}