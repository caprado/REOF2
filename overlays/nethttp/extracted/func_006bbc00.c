void func_006bbc00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006bbc00: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x90) = s7;                             // 0x006bbc04: sd $s7, 0x90($sp)
    s7 = a0;                                                    // 0x006bbc08: move $s7, $a0
    *(uint64_t*)((sp) + 0x80) = s6;                             // 0x006bbc0c: sd $s6, 0x80($sp)
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006bbc10: sd $s1, 0x30($sp)
    a0 = a1;                                                    // 0x006bbc14: move $a0, $a1
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006bbc18: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006bbc1c: sd $ra, 0xa0($sp)
    s0 = 0;                                                     // 0x006bbc20: move $s0, $zero
    *(uint64_t*)((sp) + 0x70) = s5;                             // 0x006bbc24: sd $s5, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006bbc28: sd $s4, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006bbc2c: sd $s3, 0x50($sp)
    func_006fb0b0();  // 6fb0b0                                 // 0x006bbc30: jal 0x6fb0b0
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006bbc34: sd $s2, 0x40($sp)
    s6 = v0;                                                    // 0x006bbc38: move $s6, $v0
    func_006cc498();  // 6cc498                                 // 0x006bbc3c: jal 0x6cc498
    a0 = s6;                                                    // 0x006bbc40: move $a0, $s6
    s1 = v0;                                                    // 0x006bbc44: move $s1, $v0
    if (s1 <= 0) goto label_0x6bbcd0;                           // 0x006bbc48: blez $s1, 0x6bbcd0
    s5 = sp + 8;                                                // 0x006bbc4c: addiu $s5, $sp, 8
    s4 = sp + 0x10;                                             // 0x006bbc50: addiu $s4, $sp, 0x10
    s3 = sp + 0x14;                                             // 0x006bbc54: addiu $s3, $sp, 0x14
    s2 = sp + 0x18;                                             // 0x006bbc58: addiu $s2, $sp, 0x18
    a0 = s6;                                                    // 0x006bbc5c: move $a0, $s6
label_0x6bbc60:
    func_006cc4e0();  // 6cc4e0                                 // 0x006bbc60: jal 0x6cc4e0
    a1 = s0;                                                    // 0x006bbc64: move $a1, $s0
    a0 = v0;                                                    // 0x006bbc68: move $a0, $v0
    a1 = 0;                                                     // 0x006bbc6c: move $a1, $zero
    a2 = sp;                                                    // 0x006bbc70: move $a2, $sp
    a3 = s5;                                                    // 0x006bbc74: move $a3, $s5
    t0 = s4;                                                    // 0x006bbc78: move $t0, $s4
    t1 = s3;                                                    // 0x006bbc7c: move $t1, $s3
    func_006cc528();  // 6cc528                                 // 0x006bbc80: jal 0x6cc528
    t2 = s2;                                                    // 0x006bbc84: move $t2, $s2
    if (v0 == 0) goto label_0x6bbcc0;                           // 0x006bbc88: beqz $v0, 0x6bbcc0
    a2 = 0;                                                     // 0x006bbc8c: move $a2, $zero
    a1 = *(int64_t*)((sp) + 8);                                 // 0x006bbc90: ld $a1, 8($sp)
    func_006cce80();  // 6cce80                                 // 0x006bbc94: jal 0x6cce80
    a0 = *(int32_t*)(sp);                                       // 0x006bbc98: lw $a0, 0($sp)
    if (v0 != 0) goto label_0x6bbcac;                           // 0x006bbc9c: bnez $v0, 0x6bbcac
    a1 = 0x71 << 16;                                            // 0x006bbca0: lui $a1, 0x71
    v0 = 0x71 << 16;                                            // 0x006bbca4: lui $v0, 0x71
    v0 = 0x00709fe8;  // v0 + -0x6018                           // 0x006bbca8: addiu $v0, $v0, -0x6018
label_0x6bbcac:
    a0 = v0;                                                    // 0x006bbcac: move $a0, $v0
    func_0010ab20();  // 10ab20                                 // 0x006bbcb0: jal 0x10ab20
    a1 = 0x00709ff8;  // a1 + -0x6008                           // 0x006bbcb4: addiu $a1, $a1, -0x6008
    if (v0 == 0) goto label_0x6bbcd0;                           // 0x006bbcb8: beqz $v0, 0x6bbcd0
    /* nop */                                                   // 0x006bbcbc: nop 
label_0x6bbcc0:
    s0 = s0 + 1;                                                // 0x006bbcc0: addiu $s0, $s0, 1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006bbcc4: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6bbc60;                           // 0x006bbcc8: bnez $v0, 0x6bbc60
    a0 = s6;                                                    // 0x006bbccc: move $a0, $s6
label_0x6bbcd0:
    if (s0 != s1) goto label_0x6bbce0;                          // 0x006bbcd0: bne $s0, $s1, 0x6bbce0
    a0 = *(int32_t*)((sp) + 0x14);                              // 0x006bbcd4: lw $a0, 0x14($sp)
    goto label_0x6bbcf4;                                        // 0x006bbcd8: b 0x6bbcf4
    s0 = -1;                                                    // 0x006bbcdc: addiu $s0, $zero, -1
label_0x6bbce0:
    a1 = s7;                                                    // 0x006bbce0: move $a1, $s7
    func_0010ab20();  // 10ab20                                 // 0x006bbce4: jal 0x10ab20
    s0 = 0;                                                     // 0x006bbce8: move $s0, $zero
    v1 = -1;                                                    // 0x006bbcec: addiu $v1, $zero, -1
    if (v0 != 0) s0 = v1;                                       // 0x006bbcf0: movn $s0, $v1, $v0
label_0x6bbcf4:
    v0 = s0;                                                    // 0x006bbcf4: move $v0, $s0
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006bbcf8: ld $ra, 0xa0($sp)
    s7 = *(int64_t*)((sp) + 0x90);                              // 0x006bbcfc: ld $s7, 0x90($sp)
    s6 = *(int64_t*)((sp) + 0x80);                              // 0x006bbd00: ld $s6, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x70);                              // 0x006bbd04: ld $s5, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006bbd08: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006bbd0c: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006bbd10: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006bbd14: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006bbd18: ld $s0, 0x20($sp)
    return;                                                     // 0x006bbd1c: jr $ra
    sp = sp + 0xb0;                                             // 0x006bbd20: addiu $sp, $sp, 0xb0
}