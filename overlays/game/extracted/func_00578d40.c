void func_00578d40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00578d40: addiu $sp, $sp, -0x10
    a1 = a0;                                                    // 0x00578d44: move $a1, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x00578d48: sd $ra, 0($sp)
    v1 = 0x660;                                                 // 0x00578d4c: addiu $v1, $zero, 0x660
    a0 = *(uint16_t*)((a0) + 0x212);                            // 0x00578d50: lhu $a0, 0x212($a0)
    if (a0 == v1) goto label_0x578d6c;                          // 0x00578d54: beq $a0, $v1, 0x578d6c
    /* nop */                                                   // 0x00578d58: nop 
    if (a0 == 0) goto label_0x578d9c;                           // 0x00578d5c: beqz $a0, 0x578d9c
    /* nop */                                                   // 0x00578d60: nop 
    goto label_0x578da0;                                        // 0x00578d64: b 0x578da0
    ra = *(int64_t*)(sp);                                       // 0x00578d68: ld $ra, 0($sp)
label_0x578d6c:
    v0 = *(uint8_t*)((a1) + 2);                                 // 0x00578d6c: lbu $v0, 2($a1)
    if (v0 != 0) goto label_0x578d90;                           // 0x00578d70: bnez $v0, 0x578d90
    a0 = 0x1a;                                                  // 0x00578d74: addiu $a0, $zero, 0x1a
    a0 = 0x1a;                                                  // 0x00578d78: addiu $a0, $zero, 0x1a
    a2 = 2;                                                     // 0x00578d7c: addiu $a2, $zero, 2
    func_0056acb0();  // 56acb0                                 // 0x00578d80: jal 0x56acb0
    a3 = 0xa;                                                   // 0x00578d84: addiu $a3, $zero, 0xa
    goto label_0x578d9c;                                        // 0x00578d88: b 0x578d9c
    /* nop */                                                   // 0x00578d8c: nop 
label_0x578d90:
    a2 = 0;                                                     // 0x00578d90: move $a2, $zero
    func_0056ad50();  // 56ad50                                 // 0x00578d94: jal 0x56ad50
    a3 = 3;                                                     // 0x00578d98: addiu $a3, $zero, 3
label_0x578d9c:
    ra = *(int64_t*)(sp);                                       // 0x00578d9c: ld $ra, 0($sp)
label_0x578da0:
    return;                                                     // 0x00578da0: jr $ra
    sp = sp + 0x10;                                             // 0x00578da4: addiu $sp, $sp, 0x10
}