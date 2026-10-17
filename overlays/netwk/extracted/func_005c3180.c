void func_005c3180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c3180: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c3184: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c3188: sq $s0, 0($sp)
    s0 = 0;                                                     // 0x005c318c: move $s0, $zero
label_0x5c3190:
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c3190: lw $v1, -0x5c20($gp)
    a2 = (int64_t)s0 << 0x38;                                   // 0x005c3194: dsll32 $a2, $s0, 0x18
    a2 = (int64_t)a2 >> 0x38;                                   // 0x005c3198: dsra32 $a2, $a2, 0x18
    v0 = 0x5f << 16;                                            // 0x005c319c: lui $v0, 0x5f
    a0 = a2 << 3;                                               // 0x005c31a0: sll $a0, $a2, 3
    v0 = 0x005ea960;  // v0 + -0x56a0                           // 0x005c31a4: addiu $v0, $v0, -0x56a0
    a1 = a0 - a2;                                               // 0x005c31a8: subu $a1, $a0, $a2
    a1 = a1 << 2;                                               // 0x005c31ac: sll $a1, $a1, 2
    a0 = 0x65;                                                  // 0x005c31b0: addiu $a0, $zero, 0x65
    a1 = a1 + 0xc4;                                             // 0x005c31b4: addiu $a1, $a1, 0xc4
    v1 = *(int8_t*)((v1) + 0x1c);                               // 0x005c31b8: lb $v1, 0x1c($v1)
    a1 = (int64_t)a1 << 0x30;                                   // 0x005c31bc: dsll32 $a1, $a1, 0x10
    v1 = v1 + a2;                                               // 0x005c31c0: addu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x005c31c4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005c31c8: addu $v0, $v0, $v1
    a2 = *(int32_t*)(v0);                                       // 0x005c31cc: lw $a2, 0($v0)
    func_005c43f0();  // 5c43f0                                 // 0x005c31d0: jal 0x5c43f0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005c31d4: dsra32 $a1, $a1, 0x10
    v1 = s0 + 1;                                                // 0x005c31d8: addiu $v1, $s0, 1
    s0 = (int64_t)v1 << 0x38;                                   // 0x005c31dc: dsll32 $s0, $v1, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005c31e0: dsra32 $s0, $s0, 0x18
    v1 = (s0 < 3) ? 1 : 0;                                      // 0x005c31e4: slti $v1, $s0, 3
    if (v1 != 0) goto label_0x5c3190;                           // 0x005c31e8: bnez $v1, 0x5c3190
    /* nop */                                                   // 0x005c31ec: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c31f0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c31f4: lq $s0, 0($sp)
    return;                                                     // 0x005c31f8: jr $ra
    sp = sp + 0x20;                                             // 0x005c31fc: addiu $sp, $sp, 0x20
}