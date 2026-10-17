void func_00578900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00578900: addiu $sp, $sp, -0x30
    v1 = 0x34;                                                  // 0x00578904: addiu $v1, $zero, 0x34
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00578908: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0057890c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00578910: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x00578914: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x212);                            // 0x00578918: lhu $a0, 0x212($a0)
    if (a0 == v1) goto label_0x578980;                          // 0x0057891c: beq $a0, $v1, 0x578980
    FPU_F20 = FPU_F12;                                          // 0x00578920: mov.s $f20, $f12
    v1 = 0x33;                                                  // 0x00578924: addiu $v1, $zero, 0x33
    if (a0 == v1) goto label_0x578980;                          // 0x00578928: beq $a0, $v1, 0x578980
    v1 = 2;                                                     // 0x0057892c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x57894c;                          // 0x00578930: beq $a0, $v1, 0x57894c
    /* nop */                                                   // 0x00578934: nop 
    v1 = 1;                                                     // 0x00578938: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x57894c;                          // 0x0057893c: beq $a0, $v1, 0x57894c
    /* nop */                                                   // 0x00578940: nop 
    goto label_0x5789b0;                                        // 0x00578944: b 0x5789b0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00578948: ld $ra, 0x20($sp)
label_0x57894c:
    a0 = 0x16;                                                  // 0x0057894c: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x00578950: move $a1, $s0
    a2 = 2;                                                     // 0x00578954: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00578958: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057895c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00578960: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00578964: move $a1, $s0
    a0 = 0x16;                                                  // 0x00578968: addiu $a0, $zero, 0x16
    FPU_F12 = FPU_F20;                                          // 0x0057896c: mov.s $f12, $f20
    func_0056b560();  // 56b560                                 // 0x00578970: jal 0x56b560
    a2 = 0;                                                     // 0x00578974: move $a2, $zero
    goto label_0x5789ac;                                        // 0x00578978: b 0x5789ac
    /* nop */                                                   // 0x0057897c: nop 
label_0x578980:
    a0 = 0x18;                                                  // 0x00578980: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x00578984: move $a1, $s0
    a2 = 2;                                                     // 0x00578988: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0057898c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00578990: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00578994: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00578998: move $a1, $s0
    a0 = 0x18;                                                  // 0x0057899c: addiu $a0, $zero, 0x18
    FPU_F12 = FPU_F20;                                          // 0x005789a0: mov.s $f12, $f20
    func_0056b560();  // 56b560                                 // 0x005789a4: jal 0x56b560
    a2 = 0;                                                     // 0x005789a8: move $a2, $zero
label_0x5789ac:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005789ac: ld $ra, 0x20($sp)
label_0x5789b0:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005789b0: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005789b4: lq $s0, 0x10($sp)
    return;                                                     // 0x005789b8: jr $ra
    sp = sp + 0x30;                                             // 0x005789bc: addiu $sp, $sp, 0x30
}