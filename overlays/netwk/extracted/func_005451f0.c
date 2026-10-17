void func_005451f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005451f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005451f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005451f8: sq $s0, 0($sp)
    func_005460d0();  // 5460d0                                 // 0x005451fc: jal 0x5460d0
    s0 = a0;                                                    // 0x00545200: move $s0, $a0
    if (v0 != 0) goto label_0x545214;                           // 0x00545204: bnez $v0, 0x545214
    /* nop */                                                   // 0x00545208: nop 
    goto label_0x545224;                                        // 0x0054520c: b 0x545224
    v0 = 0;                                                     // 0x00545210: move $v0, $zero
label_0x545214:
    v1 = *(int8_t*)((s0) + 0x98b);                              // 0x00545214: lb $v1, 0x98b($s0)
    v0 = 0;                                                     // 0x00545218: move $v0, $zero
    v1 = v1 + 1;                                                // 0x0054521c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x98b) = v1;                             // 0x00545220: sb $v1, 0x98b($s0)
label_0x545224:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00545224: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00545228: lq $s0, 0($sp)
    return;                                                     // 0x0054522c: jr $ra
    sp = sp + 0x20;                                             // 0x00545230: addiu $sp, $sp, 0x20
}