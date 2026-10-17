void func_00547e30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00547e30: addiu $sp, $sp, -0x50
    v0 = 1 << 16;                                               // 0x00547e34: lui $v0, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00547e38: sd $ra, 0x30($sp)
    a3 = 0x7a;                                                  // 0x00547e3c: addiu $a3, $zero, 0x7a
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00547e40: sq $s2, 0x20($sp)
    t0 = 0;                                                     // 0x00547e44: move $t0, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00547e48: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00547e4c: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00547e50: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00547e54: move $s1, $a1
    s0 = a2;                                                    // 0x00547e58: move $s0, $a2
    a0 = 0;                                                     // 0x00547e5c: move $a0, $zero
    a2 = 0;                                                     // 0x00547e60: move $a2, $zero
    func_00627170();  // 627170                                 // 0x00547e64: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x00547e68: ori $t1, $v0, 0xa193
    if (v0 == 0) goto label_0x547ebc;                           // 0x00547e6c: beqz $v0, 0x547ebc
    /* nop */                                                   // 0x00547e70: nop 
    *(uint16_t*)((v0) + 0xc) = s0;                              // 0x00547e74: sh $s0, 0xc($v0)
    a0 = s1;                                                    // 0x00547e78: move $a0, $s1
    FPU_F2 = *(float*)(s1);  // Load float                      // 0x00547e7c: lwc1 $f2, 0($s1)
    v0 = sp + 0x40;                                             // 0x00547e80: addiu $v0, $sp, 0x40
    FPU_F1 = *(float*)((s1) + 4);  // Load float                // 0x00547e84: lwc1 $f1, 4($s1)
    a1 = sp + 0x4f;                                             // 0x00547e88: addiu $a1, $sp, 0x4f
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x00547e8c: lwc1 $f0, 8($s1)
    a2 = 0xff;                                                  // 0x00547e90: addiu $a2, $zero, 0xff
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00547e94: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00547e98: swc1 $f1, 4($v0)
    func_005f2b60();  // 5f2b60                                 // 0x00547e9c: jal 0x5f2b60
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00547ea0: swc1 $f0, 8($v0)
    *(float*)((sp) + 0x44) = FPU_F0;  // Store float            // 0x00547ea4: swc1 $f0, 0x44($sp)
    a0 = s2;                                                    // 0x00547ea8: move $a0, $s2
    a2 = s0;                                                    // 0x00547eac: move $a2, $s0
    a1 = sp + 0x40;                                             // 0x00547eb0: addiu $a1, $sp, 0x40
    func_00547c60();  // 547c60                                 // 0x00547eb4: jal 0x547c60
    a3 = 1;                                                     // 0x00547eb8: addiu $a3, $zero, 1
label_0x547ebc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00547ebc: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00547ec0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00547ec4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00547ec8: lq $s0, 0($sp)
    return;                                                     // 0x00547ecc: jr $ra
    sp = sp + 0x50;                                             // 0x00547ed0: addiu $sp, $sp, 0x50
}