void func_005c4210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005c4210: addiu $sp, $sp, -0x40
    v1 = 0x5f << 16;                                            // 0x005c4214: lui $v1, 0x5f
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005c4218: sd $ra, 0x30($sp)
    a0 = 0x5f << 16;                                            // 0x005c421c: lui $a0, 0x5f
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c4220: sq $s2, 0x20($sp)
    v1 = 0x005eb760;  // v1 + -0x48a0                           // 0x005c4224: addiu $v1, $v1, -0x48a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c4228: sq $s1, 0x10($sp)
    a0 = 0x005eb6c0;  // a0 + -0x4940                           // 0x005c422c: addiu $a0, $a0, -0x4940
    *(vec128_t*)(sp) = s0;                                      // 0x005c4230: sq $s0, 0($sp)
    a1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c4234: lw $a1, -0x5c20($gp)
    a2 = *(int8_t*)((a1) + 0x50);                               // 0x005c4238: lb $a2, 0x50($a1)
    a1 = *(int8_t*)((a1) + 0x4f);                               // 0x005c423c: lb $a1, 0x4f($a1)
    v1 = v1 + a1;                                               // 0x005c4240: addu $v1, $v1, $a1
    a1 = a1 + a2;                                               // 0x005c4244: addu $a1, $a1, $a2
    v1 = a2 + v1;                                               // 0x005c4248: addu $v1, $a2, $v1
    a1 = a1 << 2;                                               // 0x005c424c: sll $a1, $a1, 2
    s1 = *(int8_t*)(v1);                                        // 0x005c4250: lb $s1, 0($v1)
    a0 = a0 + a1;                                               // 0x005c4254: addu $a0, $a0, $a1
    s2 = *(int32_t*)(a0);                                       // 0x005c4258: lw $s2, 0($a0)
    goto label_0x5c42a4;                                        // 0x005c425c: b 0x5c42a4
    s0 = 0;                                                     // 0x005c4260: move $s0, $zero
label_0x5c4264:
    a0 = *(int16_t*)(s2);                                       // 0x005c4264: lh $a0, 0($s2)
    v0 = -1;                                                    // 0x005c4268: addiu $v0, $zero, -1
    if (a0 != v0) goto label_0x5c4288;                          // 0x005c426c: bne $a0, $v0, 0x5c4288
    /* nop */                                                   // 0x005c4270: nop 
    a0 = *(int32_t*)((s2) + 4);                                 // 0x005c4274: lw $a0, 4($s2)
    func_005c44b0();  // 5c44b0                                 // 0x005c4278: jal 0x5c44b0
    a1 = 0x16;                                                  // 0x005c427c: addiu $a1, $zero, 0x16
    a0 = (int64_t)v0 << 0x30;                                   // 0x005c4280: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005c4284: dsra32 $a0, $a0, 0x10
label_0x5c4288:
    a2 = *(int32_t*)((s2) + 4);                                 // 0x005c4288: lw $a2, 4($s2)
    func_005c43f0();  // 5c43f0                                 // 0x005c428c: jal 0x5c43f0
    a1 = *(int16_t*)((s2) + 2);                                 // 0x005c4290: lh $a1, 2($s2)
    v1 = s0 + 1;                                                // 0x005c4294: addiu $v1, $s0, 1
    s2 = s2 + 8;                                                // 0x005c4298: addiu $s2, $s2, 8
    s0 = (int64_t)v1 << 0x38;                                   // 0x005c429c: dsll32 $s0, $v1, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005c42a0: dsra32 $s0, $s0, 0x18
label_0x5c42a4:
    v1 = (int64_t)s0 << 0x38;                                   // 0x005c42a4: dsll32 $v1, $s0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005c42a8: dsra32 $v1, $v1, 0x18
    v1 = (v1 < s1) ? 1 : 0;                                     // 0x005c42ac: slt $v1, $v1, $s1
    if (v1 != 0) goto label_0x5c4264;                           // 0x005c42b0: bnez $v1, 0x5c4264
    /* nop */                                                   // 0x005c42b4: nop 
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005c42b8: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c42bc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c42c0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c42c4: lq $s0, 0($sp)
    return;                                                     // 0x005c42c8: jr $ra
    sp = sp + 0x40;                                             // 0x005c42cc: addiu $sp, $sp, 0x40
}