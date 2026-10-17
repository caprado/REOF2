void func_00590140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00590140: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00590144: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00590148: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0059014c: move $s0, $a0
    func_0065fb50();  // 65fb50                                 // 0x00590150: jal 0x65fb50
    a0 = *(int32_t*)((a0) + 0x68);                              // 0x00590154: lw $a0, 0x68($a0)
    v1 = 1;                                                     // 0x00590158: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x590184;                          // 0x0059015c: bne $v0, $v1, 0x590184
    /* nop */                                                   // 0x00590160: nop 
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x00590164: lw $a0, 0x64($s0)
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x00590168: lbu $a2, 0x100($s0)
    func_00543620();  // 543620                                 // 0x0059016c: jal 0x543620
    a1 = 0;                                                     // 0x00590170: move $a1, $zero
    func_0058e1a0();  // 58e1a0                                 // 0x00590174: jal 0x58e1a0
    a0 = s0;                                                    // 0x00590178: move $a0, $s0
    goto label_0x5901bc;                                        // 0x0059017c: b 0x5901bc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00590180: ld $ra, 0x10($sp)
label_0x590184:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00590184: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x00590188: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0059018c: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00590190: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00590194: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5901b8;                           // 0x00590198: bgez $v1, 0x5901b8
    /* nop */                                                   // 0x0059019c: nop 
    a0 = *(int32_t*)((s0) + 0x68);                              // 0x005901a0: lw $a0, 0x68($s0)
    a1 = 0;                                                     // 0x005901a4: move $a1, $zero
    func_0065f600();  // 65f600                                 // 0x005901a8: jal 0x65f600
    a2 = 0;                                                     // 0x005901ac: move $a2, $zero
    v1 = 0x12c;                                                 // 0x005901b0: addiu $v1, $zero, 0x12c
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005901b4: sh $v1, 0xc($s0)
label_0x5901b8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005901b8: ld $ra, 0x10($sp)
label_0x5901bc:
    s0 = *(vec128_t*)(sp);                                      // 0x005901bc: lq $s0, 0($sp)
    return;                                                     // 0x005901c0: jr $ra
    sp = sp + 0x20;                                             // 0x005901c4: addiu $sp, $sp, 0x20
}