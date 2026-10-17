void func_00688950() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00688950: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00688954: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00688958: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0068895c: move $s0, $a0
    if (s0 == 0) goto label_0x6889e0;                           // 0x00688960: beqz $s0, 0x6889e0
    /* nop */                                                   // 0x00688964: nop 
    v1 = *(int8_t*)(s0);                                        // 0x00688968: lb $v1, 0($s0)
    if (v1 != 0) goto label_0x688980;                           // 0x0068896c: bnez $v1, 0x688980
    a0 = sp + 0x20;                                             // 0x00688970: addiu $a0, $sp, 0x20
    goto label_0x6889e4;                                        // 0x00688974: b 0x6889e4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00688978: ld $ra, 0x10($sp)
    a0 = sp + 0x20;                                             // 0x0068897c: addiu $a0, $sp, 0x20
label_0x688980:
    func_006889f0();  // 6889f0                                 // 0x00688980: jal 0x6889f0
    a1 = s0;                                                    // 0x00688984: move $a1, $s0
    v0 = sp + 0x20;                                             // 0x00688988: addiu $v0, $sp, 0x20
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x0068898c: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x00688990: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x00688994: lwc1 $f0, 8($v0)
    *(float*)((s0) + 8) = FPU_F2;  // Store float               // 0x00688998: swc1 $f2, 8($s0)
    *(float*)((s0) + 0xc) = FPU_F1;  // Store float             // 0x0068899c: swc1 $f1, 0xc($s0)
    *(float*)((s0) + 0x10) = FPU_F0;  // Store float            // 0x006889a0: swc1 $f0, 0x10($s0)
    v1 = *(int32_t*)((s0) + 0x2c);                              // 0x006889a4: lw $v1, 0x2c($s0)
    if (v1 == 0) goto label_0x6889d8;                           // 0x006889a8: beqz $v1, 0x6889d8
    a0 = s0 + 8;                                                // 0x006889ac: addiu $a0, $s0, 8
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x006889b0: lwc1 $f2, 0($v0)
    a2 = 0xff;                                                  // 0x006889b4: addiu $a2, $zero, 0xff
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x006889b8: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x006889bc: lwc1 $f0, 8($v0)
    *(float*)((v1) + 0x200) = FPU_F2;  // Store float           // 0x006889c0: swc1 $f2, 0x200($v1)
    *(float*)((v1) + 0x204) = FPU_F1;  // Store float           // 0x006889c4: swc1 $f1, 0x204($v1)
    *(float*)((v1) + 0x208) = FPU_F0;  // Store float           // 0x006889c8: swc1 $f0, 0x208($v1)
    v0 = *(int32_t*)((s0) + 0x2c);                              // 0x006889cc: lw $v0, 0x2c($s0)
    func_005f2ba0();  // 5f2ba0                                 // 0x006889d0: jal 0x5f2ba0
    a1 = v0 + 0x241;                                            // 0x006889d4: addiu $a1, $v0, 0x241
label_0x6889d8:
    func_00689620();  // 689620                                 // 0x006889d8: jal 0x689620
    a0 = s0;                                                    // 0x006889dc: move $a0, $s0
label_0x6889e0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006889e0: ld $ra, 0x10($sp)
label_0x6889e4:
    s0 = *(vec128_t*)(sp);                                      // 0x006889e4: lq $s0, 0($sp)
    return;                                                     // 0x006889e8: jr $ra
    sp = sp + 0x30;                                             // 0x006889ec: addiu $sp, $sp, 0x30
}