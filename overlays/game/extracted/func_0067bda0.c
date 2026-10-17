void func_0067bda0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067bda0: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x0067bda4: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067bda8: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067bdac: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x0067bdb0: sq $s0, 0($sp)
    func_0055eb00();  // 55eb00                                 // 0x0067bdb4: jal 0x55eb00
    s0 = a0;                                                    // 0x0067bdb8: move $s0, $a0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067bdbc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067bdc0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67bdf4;                           // 0x0067bdc4: blez $v1, 0x67bdf4
    /* nop */                                                   // 0x0067bdc8: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067bdcc: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0067bdd0: move $a0, $s0
    a1 = 0x41;                                                  // 0x0067bdd4: addiu $a1, $zero, 0x41
    a2 = 0;                                                     // 0x0067bdd8: move $a2, $zero
    v0 = v0 + 1;                                                // 0x0067bddc: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067bde0: sb $v0, 0xa($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0067bde4: lh $v0, 0x92($s0)
    v0 = v0 + -0x8000;                                          // 0x0067bde8: addiu $v0, $v0, -0x8000
    func_00686c00();  // 686c00                                 // 0x0067bdec: jal 0x686c00
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0067bdf0: sh $v0, 0x92($s0)
label_0x67bdf4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067bdf4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067bdf8: lq $s0, 0($sp)
    return;                                                     // 0x0067bdfc: jr $ra
    sp = sp + 0x20;                                             // 0x0067be00: addiu $sp, $sp, 0x20
}