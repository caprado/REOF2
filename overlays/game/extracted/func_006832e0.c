void func_006832e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006832e0: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x006832e4: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006832e8: sd $ra, 0x10($sp)
    v1 = 5;                                                     // 0x006832ec: addiu $v1, $zero, 5
    *(vec128_t*)(sp) = s0;                                      // 0x006832f0: sq $s0, 0($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006832f4: mtc1 $v0, $f12
    s0 = a0;                                                    // 0x006832f8: move $s0, $a0
    func_0055eb00();  // 55eb00                                 // 0x006832fc: jal 0x55eb00
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00683300: sh $v1, 0x546($a0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x00683304: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00683308: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x683330;                           // 0x0068330c: blez $v1, 0x683330
    /* nop */                                                   // 0x00683310: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00683314: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00683318: move $a0, $s0
    a1 = 0;                                                     // 0x0068331c: move $a1, $zero
    a2 = 0;                                                     // 0x00683320: move $a2, $zero
    v0 = v0 + 1;                                                // 0x00683324: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x00683328: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0068332c: sb $v0, 0xa($s0)
label_0x683330:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00683330: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00683334: lq $s0, 0($sp)
    return;                                                     // 0x00683338: jr $ra
    sp = sp + 0x20;                                             // 0x0068333c: addiu $sp, $sp, 0x20
}