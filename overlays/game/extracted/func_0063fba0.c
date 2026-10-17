void func_0063fba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0063fba0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0063fba4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0063fba8: sq $s0, 0($sp)
    goto label_0x63fbd0;                                        // 0x0063fbac: b 0x63fbd0
    s0 = 0;                                                     // 0x0063fbb0: move $s0, $zero
label_0x63fbb4:
    v0 = 0x48 << 16;                                            // 0x0063fbb4: lui $v0, 0x48
    v1 = v1 + s0;                                               // 0x0063fbb8: addu $v1, $v1, $s0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0063fbbc: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x0063fbc0: sll $v1, $v1, 8
    func_0063f970();  // 63f970                                 // 0x0063fbc4: jal 0x63f970
    a0 = v0 + v1;                                               // 0x0063fbc8: addu $a0, $v0, $v1
    s0 = s0 + 1;                                                // 0x0063fbcc: addiu $s0, $s0, 1
label_0x63fbd0:
    v1 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0063fbd0: lw $v1, -0x6124($gp)
    v1 = ((unsigned)s0 < (unsigned)v1) ? 1 : 0;                 // 0x0063fbd4: sltu $v1, $s0, $v1
    if (v1 != 0) goto label_0x63fbb4;                           // 0x0063fbd8: bnez $v1, 0x63fbb4
    v1 = s0 << 4;                                               // 0x0063fbdc: sll $v1, $s0, 4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0063fbe0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063fbe4: lq $s0, 0($sp)
    return;                                                     // 0x0063fbe8: jr $ra
    sp = sp + 0x20;                                             // 0x0063fbec: addiu $sp, $sp, 0x20
}