void func_00577ae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00577ae0: addiu $sp, $sp, -0x10
    a1 = a0;                                                    // 0x00577ae4: move $a1, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x00577ae8: sd $ra, 0($sp)
    v1 = 0x34;                                                  // 0x00577aec: addiu $v1, $zero, 0x34
    a0 = *(uint16_t*)((a0) + 0x212);                            // 0x00577af0: lhu $a0, 0x212($a0)
    if (a0 == v1) goto label_0x577b20;                          // 0x00577af4: beq $a0, $v1, 0x577b20
    v1 = 2;                                                     // 0x00577af8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x577b20;                          // 0x00577afc: beq $a0, $v1, 0x577b20
    /* nop */                                                   // 0x00577b00: nop 
    v1 = 0x33;                                                  // 0x00577b04: addiu $v1, $zero, 0x33
    if (a0 == v1) goto label_0x577b30;                          // 0x00577b08: beq $a0, $v1, 0x577b30
    v1 = 1;                                                     // 0x00577b0c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x577b30;                          // 0x00577b10: beq $a0, $v1, 0x577b30
    /* nop */                                                   // 0x00577b14: nop 
    goto label_0x577b34;                                        // 0x00577b18: b 0x577b34
    ra = *(int64_t*)(sp);                                       // 0x00577b1c: ld $ra, 0($sp)
label_0x577b20:
    a0 = 0x3c;                                                  // 0x00577b20: addiu $a0, $zero, 0x3c
    a2 = 2;                                                     // 0x00577b24: addiu $a2, $zero, 2
    func_0056acb0();  // 56acb0                                 // 0x00577b28: jal 0x56acb0
    a3 = 3;                                                     // 0x00577b2c: addiu $a3, $zero, 3
label_0x577b30:
    ra = *(int64_t*)(sp);                                       // 0x00577b30: ld $ra, 0($sp)
label_0x577b34:
    return;                                                     // 0x00577b34: jr $ra
    sp = sp + 0x10;                                             // 0x00577b38: addiu $sp, $sp, 0x10
}