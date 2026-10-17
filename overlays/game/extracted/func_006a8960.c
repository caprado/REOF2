void func_006a8960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006a8960: addiu $sp, $sp, -0x30
    v0 = 0x43fa << 16;                                          // 0x006a8964: lui $v0, 0x43fa
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a8968: sd $ra, 0x10($sp)
    v1 = sp + 0x20;                                             // 0x006a896c: addiu $v1, $sp, 0x20
    *(vec128_t*)(sp) = s0;                                      // 0x006a8970: sq $s0, 0($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a8974: mtc1 $v0, $f0
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x006a8978: sh $zero, 0xc($a0)
    s0 = a0;                                                    // 0x006a897c: move $s0, $a0
    FPU_F3 = *(float*)((a0) + 0x38);  // Load float             // 0x006a8980: lwc1 $f3, 0x38($a0)
    a1 = sp + 0x2f;                                             // 0x006a8984: addiu $a1, $sp, 0x2f
    FPU_F2 = *(float*)((a0) + 0x3c);  // Load float             // 0x006a8988: lwc1 $f2, 0x3c($a0)
    a2 = 0x81;                                                  // 0x006a898c: addiu $a2, $zero, 0x81
    FPU_F1 = *(float*)((a0) + 0x40);  // Load float             // 0x006a8990: lwc1 $f1, 0x40($a0)
    *(float*)(v1) = FPU_F3;  // Store float                     // 0x006a8994: swc1 $f3, 0($v1)
    a0 = v1;                                                    // 0x006a8998: move $a0, $v1
    *(float*)((v1) + 4) = FPU_F2;  // Store float               // 0x006a899c: swc1 $f2, 4($v1)
    *(float*)((v1) + 8) = FPU_F1;  // Store float               // 0x006a89a0: swc1 $f1, 8($v1)
    FPU_F1 = *(float*)((sp) + 0x24);  // Load float             // 0x006a89a4: lwc1 $f1, 0x24($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006a89a8: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x006a89ac: jal 0x5f2b60
    *(float*)((sp) + 0x24) = FPU_F0;  // Store float            // 0x006a89b0: swc1 $f0, 0x24($sp)
    *(float*)((s0) + 0xd60) = FPU_F0;  // Store float           // 0x006a89b4: swc1 $f0, 0xd60($s0)
    v1 = 0x81;                                                  // 0x006a89b8: addiu $v1, $zero, 0x81
    a0 = *(uint8_t*)((sp) + 0x2f);                              // 0x006a89bc: lbu $a0, 0x2f($sp)
    if (a0 != v1) goto label_0x6a89cc;                          // 0x006a89c0: bne $a0, $v1, 0x6a89cc
    v1 = 1;                                                     // 0x006a89c4: addiu $v1, $zero, 1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006a89c8: sh $v1, 0xc($s0)
label_0x6a89cc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a89cc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006a89d0: lq $s0, 0($sp)
    return;                                                     // 0x006a89d4: jr $ra
    sp = sp + 0x30;                                             // 0x006a89d8: addiu $sp, $sp, 0x30
}