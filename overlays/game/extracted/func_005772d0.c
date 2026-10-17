void func_005772d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005772d0: addiu $sp, $sp, -0x10
    a1 = a0;                                                    // 0x005772d4: move $a1, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x005772d8: sd $ra, 0($sp)
    v1 = 0x34;                                                  // 0x005772dc: addiu $v1, $zero, 0x34
    a0 = *(uint16_t*)((a0) + 0x212);                            // 0x005772e0: lhu $a0, 0x212($a0)
    if (a0 == v1) goto label_0x577328;                          // 0x005772e4: beq $a0, $v1, 0x577328
    v1 = 2;                                                     // 0x005772e8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x577328;                          // 0x005772ec: beq $a0, $v1, 0x577328
    /* nop */                                                   // 0x005772f0: nop 
    v1 = 0x33;                                                  // 0x005772f4: addiu $v1, $zero, 0x33
    if (a0 == v1) goto label_0x577310;                          // 0x005772f8: beq $a0, $v1, 0x577310
    v1 = 1;                                                     // 0x005772fc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x577310;                          // 0x00577300: beq $a0, $v1, 0x577310
    /* nop */                                                   // 0x00577304: nop 
    goto label_0x57733c;                                        // 0x00577308: b 0x57733c
    ra = *(int64_t*)(sp);                                       // 0x0057730c: ld $ra, 0($sp)
label_0x577310:
    a0 = 0x24;                                                  // 0x00577310: addiu $a0, $zero, 0x24
    a2 = 2;                                                     // 0x00577314: addiu $a2, $zero, 2
    func_0056ab70();  // 56ab70                                 // 0x00577318: jal 0x56ab70
    a3 = 0;                                                     // 0x0057731c: move $a3, $zero
    goto label_0x577338;                                        // 0x00577320: b 0x577338
    /* nop */                                                   // 0x00577324: nop 
label_0x577328:
    a0 = 0x28;                                                  // 0x00577328: addiu $a0, $zero, 0x28
    a2 = 2;                                                     // 0x0057732c: addiu $a2, $zero, 2
    func_0056ab70();  // 56ab70                                 // 0x00577330: jal 0x56ab70
    a3 = 0;                                                     // 0x00577334: move $a3, $zero
label_0x577338:
    ra = *(int64_t*)(sp);                                       // 0x00577338: ld $ra, 0($sp)
label_0x57733c:
    return;                                                     // 0x0057733c: jr $ra
    sp = sp + 0x10;                                             // 0x00577340: addiu $sp, $sp, 0x10
}