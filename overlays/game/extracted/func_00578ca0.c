void func_00578ca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00578ca0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00578ca4: sd $ra, 0x10($sp)
    FPU_F13 = FPU_F12;                                          // 0x00578ca8: mov.s $f13, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x00578cac: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x212);                            // 0x00578cb0: lhu $a1, 0x212($a0)
    if (a1 == 0) goto label_0x578cf0;                           // 0x00578cb4: beqz $a1, 0x578cf0
    s0 = a0;                                                    // 0x00578cb8: move $s0, $a0
    v1 = 0x65b;                                                 // 0x00578cbc: addiu $v1, $zero, 0x65b
    if (a1 == v1) goto label_0x578cd0;                          // 0x00578cc0: beq $a1, $v1, 0x578cd0
    /* nop */                                                   // 0x00578cc4: nop 
    goto label_0x578cf4;                                        // 0x00578cc8: b 0x578cf4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00578ccc: ld $ra, 0x10($sp)
label_0x578cd0:
    v0 = 0x432e << 16;                                          // 0x00578cd0: lui $v0, 0x432e
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00578cd4: mtc1 $v0, $f12
    func_00545580();  // 545580                                 // 0x00578cd8: jal 0x545580
    a1 = 1;                                                     // 0x00578cdc: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x578cf0;                           // 0x00578ce0: beqz $v0, 0x578cf0
    a0 = s0;                                                    // 0x00578ce4: move $a0, $s0
    func_006322f0();  // 6322f0                                 // 0x00578ce8: jal 0x6322f0
    /* nop */                                                   // 0x00578cec: nop 
label_0x578cf0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00578cf0: ld $ra, 0x10($sp)
label_0x578cf4:
    s0 = *(vec128_t*)(sp);                                      // 0x00578cf4: lq $s0, 0($sp)
    return;                                                     // 0x00578cf8: jr $ra
    sp = sp + 0x20;                                             // 0x00578cfc: addiu $sp, $sp, 0x20
}