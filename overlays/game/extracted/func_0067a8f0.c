void func_0067a8f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067a8f0: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x0067a8f4: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067a8f8: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067a8fc: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x0067a900: sq $s0, 0($sp)
    func_0055eb00();  // 55eb00                                 // 0x0067a904: jal 0x55eb00
    s0 = a0;                                                    // 0x0067a908: move $s0, $a0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067a90c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067a910: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67a948;                           // 0x0067a914: blez $v1, 0x67a948
    /* nop */                                                   // 0x0067a918: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0067a91c: lbu $v1, 0xa($s0)
    v0 = 4;                                                     // 0x0067a920: addiu $v0, $zero, 4
    a0 = s0;                                                    // 0x0067a924: move $a0, $s0
    a1 = 0x25;                                                  // 0x0067a928: addiu $a1, $zero, 0x25
    a2 = 0;                                                     // 0x0067a92c: move $a2, $zero
    v1 = v1 + 1;                                                // 0x0067a930: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0067a934: sb $v1, 0xa($s0)
    func_00686670();  // 686670                                 // 0x0067a938: jal 0x686670
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0067a93c: sh $v0, 0xe($s0)
    func_0055efb0();  // 55efb0                                 // 0x0067a940: jal 0x55efb0
    a0 = s0;                                                    // 0x0067a944: move $a0, $s0
label_0x67a948:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067a948: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067a94c: lq $s0, 0($sp)
    return;                                                     // 0x0067a950: jr $ra
    sp = sp + 0x20;                                             // 0x0067a954: addiu $sp, $sp, 0x20
}