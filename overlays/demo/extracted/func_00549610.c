void func_00549610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00549610: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00549614: sd $ra, 0($sp)
    v1 = *(int32_t*)((a0) + 0x34);                              // 0x00549618: lw $v1, 0x34($a0)
    v1 = v1 + 0x820;                                            // 0x0054961c: addiu $v1, $v1, 0x820
    if (v1 == 0) goto label_0x549640;                           // 0x00549620: beqz $v1, 0x549640
    /* nop */                                                   // 0x00549624: nop 
    v0 = *(int32_t*)(v1);                                       // 0x00549628: lw $v0, 0($v1)
    FPU_F12 = *(float*)((a0) + 0xb4);  // Load float            // 0x0054962c: lwc1 $f12, 0xb4($a0)
    FPU_F13 = *(float*)((a0) + 0xb8);  // Load float            // 0x00549630: lwc1 $f13, 0xb8($a0)
    FPU_F14 = *(float*)((a0) + 0xbc);  // Load float            // 0x00549634: lwc1 $f14, 0xbc($a0)
    func_0018fc10();  // 18fc10                                 // 0x00549638: jal 0x18fc10
    a0 = v0 + 0x40;                                             // 0x0054963c: addiu $a0, $v0, 0x40
label_0x549640:
    ra = *(int64_t*)(sp);                                       // 0x00549640: ld $ra, 0($sp)
    return;                                                     // 0x00549644: jr $ra
    sp = sp + 0x10;                                             // 0x00549648: addiu $sp, $sp, 0x10
}