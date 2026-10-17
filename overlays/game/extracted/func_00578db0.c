void func_00578db0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00578db0: addiu $sp, $sp, -0x30
    v1 = 0x64b;                                                 // 0x00578db4: addiu $v1, $zero, 0x64b
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00578db8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00578dbc: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00578dc0: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x00578dc4: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x212);                            // 0x00578dc8: lhu $a0, 0x212($a0)
    if (a0 == v1) goto label_0x578e3c;                          // 0x00578dcc: beq $a0, $v1, 0x578e3c
    FPU_F20 = FPU_F12;                                          // 0x00578dd0: mov.s $f20, $f12
    v1 = 0x64a;                                                 // 0x00578dd4: addiu $v1, $zero, 0x64a
    if (a0 == v1) goto label_0x578df0;                          // 0x00578dd8: beq $a0, $v1, 0x578df0
    /* nop */                                                   // 0x00578ddc: nop 
    if (a0 == 0) goto label_0x578eb0;                           // 0x00578de0: beqz $a0, 0x578eb0
    /* nop */                                                   // 0x00578de4: nop 
    goto label_0x578eb4;                                        // 0x00578de8: b 0x578eb4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00578dec: ld $ra, 0x20($sp)
label_0x578df0:
    a0 = 0x16;                                                  // 0x00578df0: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x00578df4: move $a1, $s0
    a2 = 0;                                                     // 0x00578df8: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00578dfc: jal 0x56ab70
    a3 = 0;                                                     // 0x00578e00: move $a3, $zero
    a0 = 0x27;                                                  // 0x00578e04: addiu $a0, $zero, 0x27
    a1 = s0;                                                    // 0x00578e08: move $a1, $s0
    a2 = 0;                                                     // 0x00578e0c: move $a2, $zero
    a3 = 0;                                                     // 0x00578e10: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00578e14: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00578e18: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00578e1c: move $a1, $s0
    a0 = 0x46;                                                  // 0x00578e20: addiu $a0, $zero, 0x46
    FPU_F12 = FPU_F20;                                          // 0x00578e24: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00578e28: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00578e2c: jal 0x56ab70
    a3 = 0;                                                     // 0x00578e30: move $a3, $zero
    goto label_0x578eb0;                                        // 0x00578e34: b 0x578eb0
    /* nop */                                                   // 0x00578e38: nop 
label_0x578e3c:
    a0 = 0x5d;                                                  // 0x00578e3c: addiu $a0, $zero, 0x5d
    a1 = s0;                                                    // 0x00578e40: move $a1, $s0
    a2 = 0;                                                     // 0x00578e44: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00578e48: jal 0x56ab70
    a3 = 0;                                                     // 0x00578e4c: move $a3, $zero
    a0 = 0x7f;                                                  // 0x00578e50: addiu $a0, $zero, 0x7f
    a1 = s0;                                                    // 0x00578e54: move $a1, $s0
    a2 = 0;                                                     // 0x00578e58: move $a2, $zero
    a3 = 0;                                                     // 0x00578e5c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00578e60: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00578e64: mov.s $f12, $f20
    a0 = 0xac;                                                  // 0x00578e68: addiu $a0, $zero, 0xac
    a1 = s0;                                                    // 0x00578e6c: move $a1, $s0
    a2 = 0;                                                     // 0x00578e70: move $a2, $zero
    a3 = 0;                                                     // 0x00578e74: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00578e78: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00578e7c: mov.s $f12, $f20
    a0 = 0xc5;                                                  // 0x00578e80: addiu $a0, $zero, 0xc5
    a1 = s0;                                                    // 0x00578e84: move $a1, $s0
    a2 = 0;                                                     // 0x00578e88: move $a2, $zero
    a3 = 0;                                                     // 0x00578e8c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00578e90: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00578e94: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00578e98: move $a1, $s0
    a0 = 0xdc;                                                  // 0x00578e9c: addiu $a0, $zero, 0xdc
    FPU_F12 = FPU_F20;                                          // 0x00578ea0: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00578ea4: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00578ea8: jal 0x56ab70
    a3 = 0;                                                     // 0x00578eac: move $a3, $zero
label_0x578eb0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00578eb0: ld $ra, 0x20($sp)
label_0x578eb4:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00578eb4: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00578eb8: lq $s0, 0x10($sp)
    return;                                                     // 0x00578ebc: jr $ra
    sp = sp + 0x30;                                             // 0x00578ec0: addiu $sp, $sp, 0x30
}